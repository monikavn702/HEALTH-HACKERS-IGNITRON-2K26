// Small JSON-file database for a single-process hackathon prototype.
// Data is saved in backend/data/db.json and survives server restarts.
// Do not use this storage design for a production healthcare system.

const fs = require("node:fs");
const path = require("node:path");

const dataDirectory = path.join(__dirname, "data");
const databaseFile = path.join(dataDirectory, "db.json");

const emptyDatabase = {
  patients: [],
  appointments: [],
  reminders: [],
  healthRecords: []
};

function ensureDatabase() {
  fs.mkdirSync(dataDirectory, { recursive: true });

  if (!fs.existsSync(databaseFile)) {
    fs.writeFileSync(databaseFile, JSON.stringify(emptyDatabase, null, 2));
  }
}

function readDatabase() {
  ensureDatabase();

  try {
    const raw = fs.readFileSync(databaseFile, "utf8");
    const parsed = JSON.parse(raw);

    // Add any missing collections if the file was created by an older version.
    return {
      patients: Array.isArray(parsed.patients) ? parsed.patients : [],
      appointments: Array.isArray(parsed.appointments) ? parsed.appointments : [],
      reminders: Array.isArray(parsed.reminders) ? parsed.reminders : [],
      healthRecords: Array.isArray(parsed.healthRecords) ? parsed.healthRecords : []
    };
  } catch (error) {
    throw new Error(`Could not read database file: ${error.message}`);
  }
}

function writeDatabase(data) {
  ensureDatabase();

  const temporaryFile = `${databaseFile}.tmp`;
  fs.writeFileSync(temporaryFile, JSON.stringify(data, null, 2));
  fs.renameSync(temporaryFile, databaseFile);
}

module.exports = { readDatabase, writeDatabase };
