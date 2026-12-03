const express = require("express");
const cors = require("cors");
const bcrypt = require("bcryptjs");
const jwt = require("jsonwebtoken");
const { randomUUID } = require("node:crypto");
const { readDatabase, writeDatabase } = require("./database");

const app = express();
const PORT = Number(process.env.PORT) || 5000;
const JWT_SECRET = process.env.JWT_SECRET;

if (!JWT_SECRET || JWT_SECRET.length < 32) {
  console.error(
    "Missing/weak JWT_SECRET. Set JWT_SECRET to a random string of at least 32 characters before starting."
  );
  process.exit(1);
}

app.use(cors()); // Hackathon development: restrict origins before public deployment.
app.use(express.json({ limit: "100kb" }));

// ---------- Common helpers ----------

class HttpError extends Error {
  constructor(status, message) {
    super(message);
    this.status = status;
  }
}

function requireText(value, field, maxLength = 120) {
  if (typeof value !== "string" || !value.trim()) {
    throw new HttpError(400, `${field} is required and must be text.`);
  }
  const cleaned = value.trim();
  if (cleaned.length > maxLength) {
    throw new HttpError(400, `${field} must be ${maxLength} characters or fewer.`);
  }
  return cleaned;
}

function optionalText(value, field, maxLength = 250) {
  if (value === undefined || value === null || value === "") return "";
  if (typeof value !== "string" || value.trim().length > maxLength) {
    throw new HttpError(400, `${field} must be text with at most ${maxLength} characters.`);
  }
  return value.trim();
}

function validEmail(value) {
  return typeof value === "string" &&
    value.length <= 254 &&
    /^[^\s@]+@[^\s@]+\.[^\s@]+$/.test(value);
}

function validDate(value) {
  return typeof value === "string" &&
    /^\d{4}-\d{2}-\d{2}$/.test(value) &&
    !Number.isNaN(Date.parse(`${value}T00:00:00Z`)) &&
    new Date(`${value}T00:00:00Z`).toISOString().slice(0, 10) === value;
}

function validTime(value) {
  return typeof value === "string" && /^([01]\d|2[0-3]):[0-5]\d$/.test(value);
}

function publicPatient(patient) {
  const { passwordHash, ...safePatient } = patient;
  return safePatient;
}

function makeToken(patient) {
  return jwt.sign(
    { patientId: patient.id, email: patient.email },
    JWT_SECRET,
    { expiresIn: "2h" }
  );
}

function authenticate(req, res, next) {
  try {
    const header = req.headers.authorization || "";
    const [scheme, token] = header.split(" ");

    if (scheme !== "Bearer" || !token) {
      throw new HttpError(401, "Please log in to access this resource.");
    }

    const decoded = jwt.verify(token, JWT_SECRET);
    const db = readDatabase();
    const patient = db.patients.find((item) => item.id === decoded.patientId);

    if (!patient) throw new HttpError(401, "Patient account was not found.");
    req.patient = patient;
    next();
  } catch (error) {
    next(error instanceof HttpError ? error : new HttpError(401, "Invalid or expired login token."));
  }
}

function ownResourceOr404(items, id, patientId, label) {
  const item = items.find((entry) => entry.id === id && entry.patientId === patientId);
  if (!item) throw new HttpError(404, `${label} was not found.`);
  return item;
}

// ---------- Basic status ----------

app.get("/api/health", (req, res) => {
  res.json({
    success: true,
    message: "CareBridge AI demo backend is running.",
    note: "Prototype only. No hospital integration or medical diagnosis."
  });
});

// ---------- Patient registration and login ----------

app.post("/api/auth/register", async (req, res, next) => {
  try {
    const name = requireText(req.body.name, "name", 100);
    const email = requireText(req.body.email, "email", 254).toLowerCase();
    const password = req.body.password;

    if (!validEmail(email)) throw new HttpError(400, "Enter a valid email address.");
    if (typeof password !== "string" || password.length < 8 || password.length > 72) {
      throw new HttpError(400, "Password must be between 8 and 72 characters.");
    }

    const db = readDatabase();
    if (db.patients.some((patient) => patient.email === email)) {
      throw new HttpError(409, "An account with this email already exists.");
    }

    const passwordHash = await bcrypt.hash(password, 12);
    const patient = {
      id: randomUUID(),
      name,
      email,
      passwordHash,
      phone: "",
      age: null,
      bloodGroup: "",
      allergies: "",
      emergencyContactName: "",
      emergencyContactPhone: "",
      createdAt: new Date().toISOString(),
      updatedAt: new Date().toISOString()
    };

    db.patients.push(patient);
    writeDatabase(db);

    res.status(201).json({
      success: true,
      message: "Patient account created.",
      token: makeToken(patient),
      patient: publicPatient(patient)
    });
  } catch (error) {
    next(error);
  }
});

app.post("/api/auth/login", async (req, res, next) => {
  try {
    const email = requireText(req.body.email, "email", 254).toLowerCase();
    const password = req.body.password;

    if (!validEmail(email) || typeof password !== "string") {
      throw new HttpError(400, "Enter a valid email and password.");
    }

    const db = readDatabase();
    const patient = db.patients.find((item) => item.email === email);

    if (!patient || !(await bcrypt.compare(password, patient.passwordHash))) {
      throw new HttpError(401, "Incorrect email or password.");
    }

    res.json({
      success: true,
      message: "Login successful.",
      token: makeToken(patient),
      patient: publicPatient(patient)
    });
  } catch (error) {
    next(error);
  }
});

// All routes below this point require a valid Bearer token.
app.use("/api/patient", authenticate);
app.use("/api/appointments", authenticate);
app.use("/api/reminders", authenticate);
app.use("/api/records", authenticate);

// ---------- Patient profile ----------

app.get("/api/patient/profile", (req, res) => {
  res.json({ success: true, patient: publicPatient(req.patient) });
});

app.put("/api/patient/profile", (req, res, next) => {
  try {
    const allowed = [
      "name", "phone", "age", "bloodGroup", "allergies",
      "emergencyContactName", "emergencyContactPhone"
    ];
    const db = readDatabase();
    const patient = db.patients.find((item) => item.id === req.patient.id);

    if (!patient) throw new HttpError(404, "Patient account was not found.");

    if (req.body.name !== undefined) patient.name = requireText(req.body.name, "name", 100);
    if (req.body.phone !== undefined) patient.phone = optionalText(req.body.phone, "phone", 25);

    if (req.body.age !== undefined) {
      const age = Number(req.body.age);
      if (!Number.isInteger(age) || age < 1 || age > 120) {
        throw new HttpError(400, "age must be a whole number between 1 and 120.");
      }
      patient.age = age;
    }

    if (req.body.bloodGroup !== undefined) {
      const bloodGroup = optionalText(req.body.bloodGroup, "bloodGroup", 5);
      if (bloodGroup && !/^(A|B|AB|O)[+-]$/i.test(bloodGroup)) {
        throw new HttpError(400, "bloodGroup must be a value such as B+ or O-.");
      }
      patient.bloodGroup = bloodGroup.toUpperCase();
    }

    if (req.body.allergies !== undefined) patient.allergies = optionalText(req.body.allergies, "allergies", 500);
    if (req.body.emergencyContactName !== undefined) {
      patient.emergencyContactName = optionalText(req.body.emergencyContactName, "emergencyContactName", 100);
    }
    if (req.body.emergencyContactPhone !== undefined) {
      patient.emergencyContactPhone = optionalText(req.body.emergencyContactPhone, "emergencyContactPhone", 25);
    }

    const unexpected = Object.keys(req.body).filter((key) => !allowed.includes(key));
    if (unexpected.length) throw new HttpError(400, `Unsupported profile field: ${unexpected[0]}`);

    patient.updatedAt = new Date().toISOString();
    writeDatabase(db);
    res.json({ success: true, patient: publicPatient(patient) });
  } catch (error) {
    next(error);
  }
});

// ---------- Appointments ----------
// Frontend-compatible fields: type, doc (doctor ID) or scan, date, time.

app.get("/api/appointments", (req, res) => {
  const db = readDatabase();
  const appointments = db.appointments
    .filter((item) => item.patientId === req.patient.id)
    .sort((a, b) => `${a.date}T${a.time}`.localeCompare(`${b.date}T${b.time}`));
  res.json({ success: true, appointments });
});

app.post("/api/appointments", (req, res, next) => {
  try {
    const type = requireText(req.body.type, "type", 20);
    const date = requireText(req.body.date, "date", 10);
    const time = requireText(req.body.time, "time", 5);

    if (!["inperson", "video", "now", "radiology"].includes(type)) {
      throw new HttpError(400, "type must be inperson, video, now, or radiology.");
    }
    if (!validDate(date)) throw new HttpError(400, "date must use YYYY-MM-DD format.");
    if (!validTime(time)) throw new HttpError(400, "time must use HH:MM format.");

    const appointment = {
      id: randomUUID(),
      patientId: req.patient.id,
      type,
      date,
      time,
      status: "booked",
      createdAt: new Date().toISOString()
    };

    if (type === "radiology") {
      appointment.scan = requireText(req.body.scan, "scan", 30);
    } else {
      const doctorId = Number(req.body.doc);
      if (!Number.isInteger(doctorId) || doctorId < 1 || doctorId > 10000) {
        throw new HttpError(400, "doc must be a valid positive doctor ID.");
      }
      appointment.doc = doctorId;
    }

    const db = readDatabase();
    db.appointments.push(appointment);
    writeDatabase(db);
    res.status(201).json({ success: true, appointment });
  } catch (error) {
    next(error);
  }
});

app.patch("/api/appointments/:id/cancel", (req, res, next) => {
  try {
    const db = readDatabase();
    const appointment = ownResourceOr404(
      db.appointments, req.params.id, req.patient.id, "Appointment"
    );

    if (appointment.status === "cancelled") {
      throw new HttpError(409, "Appointment is already cancelled.");
    }

    appointment.status = "cancelled";
    appointment.cancelledAt = new Date().toISOString();
    writeDatabase(db);
    res.json({ success: true, appointment });
  } catch (error) {
    next(error);
  }
});

app.delete("/api/appointments/:id", (req, res, next) => {
  try {
    const db = readDatabase();
    const appointment = ownResourceOr404(
      db.appointments, req.params.id, req.patient.id, "Appointment"
    );
    appointment.status = "cancelled";
    appointment.cancelledAt = new Date().toISOString();
    writeDatabase(db);
    res.json({ success: true, message: "Appointment cancelled.", appointment });
  } catch (error) {
    next(error);
  }
});

// ---------- Medicine reminders ----------
// These are saved reminder details only; this API does not send notifications.

app.get("/api/reminders", (req, res) => {
  const db = readDatabase();
  const reminders = db.reminders.filter((item) => item.patientId === req.patient.id);
  res.json({ success: true, reminders });
});

app.post("/api/reminders", (req, res, next) => {
  try {
    const name = requireText(req.body.name, "name", 100);
    const dose = optionalText(req.body.dose, "dose", 60);
    const time = requireText(req.body.time, "time", 5);
    if (!validTime(time)) throw new HttpError(400, "time must use HH:MM format.");

    const reminder = {
      id: randomUUID(),
      patientId: req.patient.id,
      name,
      dose,
      time,
      on: req.body.on === undefined ? true : Boolean(req.body.on),
      createdAt: new Date().toISOString()
    };

    const db = readDatabase();
    db.reminders.push(reminder);
    writeDatabase(db);
    res.status(201).json({ success: true, reminder });
  } catch (error) {
    next(error);
  }
});

app.patch("/api/reminders/:id", (req, res, next) => {
  try {
    const db = readDatabase();
    const reminder = ownResourceOr404(db.reminders, req.params.id, req.patient.id, "Reminder");

    if (req.body.name !== undefined) reminder.name = requireText(req.body.name, "name", 100);
    if (req.body.dose !== undefined) reminder.dose = optionalText(req.body.dose, "dose", 60);
    if (req.body.time !== undefined) {
      reminder.time = requireText(req.body.time, "time", 5);
      if (!validTime(reminder.time)) throw new HttpError(400, "time must use HH:MM format.");
    }
    if (req.body.on !== undefined) {
      if (typeof req.body.on !== "boolean") throw new HttpError(400, "on must be true or false.");
      reminder.on = req.body.on;
    }

    writeDatabase(db);
    res.json({ success: true, reminder });
  } catch (error) {
    next(error);
  }
});

app.delete("/api/reminders/:id", (req, res, next) => {
  try {
    const db = readDatabase();
    const reminder = ownResourceOr404(db.reminders, req.params.id, req.patient.id, "Reminder");
    db.reminders = db.reminders.filter((item) => item.id !== reminder.id);
    writeDatabase(db);
    res.json({ success: true, message: "Reminder deleted." });
  } catch (error) {
    next(error);
  }
});

// ---------- Health records ----------
// User-entered demo record metadata only. No diagnosis or clinical interpretation.

app.get("/api/records", (req, res) => {
  const db = readDatabase();
  const records = db.healthRecords
    .filter((item) => item.patientId === req.patient.id)
    .sort((a, b) => b.date.localeCompare(a.date));
  res.json({ success: true, records });
});

app.post("/api/records", (req, res, next) => {
  try {
    const category = requireText(req.body.category, "category", 30);
    const title = requireText(req.body.title, "title", 120);
    const date = requireText(req.body.date, "date", 10);
    const details = optionalText(req.body.details, "details", 2000);

    if (!["prescription", "lab", "radiology", "other"].includes(category)) {
      throw new HttpError(400, "category must be prescription, lab, radiology, or other.");
    }
    if (!validDate(date)) throw new HttpError(400, "date must use YYYY-MM-DD format.");

    const record = {
      id: randomUUID(),
      patientId: req.patient.id,
      category,
      title,
      date,
      details,
      createdAt: new Date().toISOString()
    };

    const db = readDatabase();
    db.healthRecords.push(record);
    writeDatabase(db);
    res.status(201).json({ success: true, record });
  } catch (error) {
    next(error);
  }
});

// ---------- Error handling ----------

app.use((req, res) => {
  res.status(404).json({ success: false, error: "API route not found." });
});

app.use((error, req, res, next) => {
  if (error instanceof SyntaxError && error.status === 400 && "body" in error) {
    return res.status(400).json({ success: false, error: "Request body must contain valid JSON." });
  }

  const status = error.status || 500;
  if (status >= 500) console.error(error);
  res.status(status).json({
    success: false,
    error: status >= 500 ? "Internal server error." : error.message
  });
});

app.listen(PORT, () => {
  console.log(`CareBridge AI backend listening at http://localhost:${PORT}`);
});
