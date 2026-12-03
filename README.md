# CareBridge AI — Backend

A beginner-friendly Node.js + Express backend for the existing CareBridge AI HTML prototype.

**The frontend HTML is not modified.** Keep this `backend/` folder separate from the existing HTML file.

## What this backend provides

- Patient registration and login
- Patient profile read/update
- Create, list, and cancel appointments
- Create, list, update, and delete medicine reminders
- Create and list health-record metadata
- Persistent storage in a local JSON file

This is a hackathon demonstration backend. It does not connect to hospitals, pharmacies, laboratories, emergency services, or real medical systems. It does not diagnose conditions, recommend treatment, or send reminder notifications.

## Requirements

- Node.js 18 or newer
- npm (installed with Node.js)
- Terminal / Command Prompt

Check your versions:

```bash
node --version
npm --version
```

## 1. Install

Open a terminal in this `backend` folder:

```bash
npm install
```

## 2. Set a private JWT secret

The server refuses to start without a secret. Do not commit your secret to GitHub.

**macOS / Linux:**

```bash
export JWT_SECRET="$(node -e \"console.log(require('crypto').randomBytes(48).toString('hex'))\")"
```

**Windows PowerShell:**

```powershell
$env:JWT_SECRET = node -e "console.log(require('crypto').randomBytes(48).toString('hex'))"
```

Keep the same terminal open while running the server. If you open a new terminal, set the variable again.

## 3. Start the server

```bash
npm start
```

Expected message:

```text
CareBridge AI backend listening at http://localhost:5000
```

Check the server in a browser:

```text
http://localhost:5000/api/health
```

## API routes

All routes use the `/api` prefix. Registration and login are public. Every other route requires this header:

```text
Authorization: Bearer YOUR_TOKEN
```

Also send `Content-Type: application/json` for JSON request bodies.

| Method | Endpoint | Purpose |
|---|---|---|
| GET | `/api/health` | Check server status |
| POST | `/api/auth/register` | Create patient account |
| POST | `/api/auth/login` | Log in |
| GET | `/api/patient/profile` | Read your profile |
| PUT | `/api/patient/profile` | Update your profile |
| GET | `/api/appointments` | List your appointments |
| POST | `/api/appointments` | Create appointment |
| PATCH | `/api/appointments/:id/cancel` | Cancel appointment |
| DELETE | `/api/appointments/:id` | Also cancels appointment |
| GET | `/api/reminders` | List medicine reminders |
| POST | `/api/reminders` | Create reminder |
| PATCH | `/api/reminders/:id` | Update reminder |
| DELETE | `/api/reminders/:id` | Delete reminder |
| GET | `/api/records` | List health records |
| POST | `/api/records` | Add health-record metadata |

### Request examples

Register:

```json
{
  "name": "Demo Patient",
  "email": "demo.patient@example.test",
  "password": "DemoPass123"
}
```

Login:

```json
{
  "email": "demo.patient@example.test",
  "password": "DemoPass123"
}
```

Update profile:

```json
{
  "phone": "9000000000",
  "age": 25,
  "bloodGroup": "B+",
  "allergies": "None listed",
  "emergencyContactName": "Demo Contact",
  "emergencyContactPhone": "9000000001"
}
```

Create an appointment. The `doc` value matches the numeric doctor IDs in the current HTML demo. For a radiology appointment, send `scan` instead of `doc`.

```json
{
  "type": "inperson",
  "doc": 1,
  "date": "2027-01-15",
  "time": "10:30"
}
```

Radiology appointment:

```json
{
  "type": "radiology",
  "scan": "usg",
  "date": "2027-01-15",
  "time": "11:00"
}
```

Create a medicine reminder:

```json
{
  "name": "Demo medicine",
  "dose": "As entered by the demo user",
  "time": "08:00"
}
```

Add a health record:

```json
{
  "category": "lab",
  "title": "Demo blood test report",
  "date": "2027-01-15",
  "details": "Fictional sample metadata only."
}
```

## 4. Test using curl

Register and capture the token from the JSON response:

```bash
curl -X POST http://localhost:5000/api/auth/register \
  -H "Content-Type: application/json" \
  -d '{"name":"Demo Patient","email":"demo.patient@example.test","password":"DemoPass123"}'
```

Copy the returned `token`. In the examples below replace `PASTE_TOKEN_HERE`.

Read profile:

```bash
curl http://localhost:5000/api/patient/profile \
  -H "Authorization: Bearer PASTE_TOKEN_HERE"
```

Create appointment:

```bash
curl -X POST http://localhost:5000/api/appointments \
  -H "Content-Type: application/json" \
  -H "Authorization: Bearer PASTE_TOKEN_HERE" \
  -d '{"type":"inperson","doc":1,"date":"2027-01-15","time":"10:30"}'
```

List appointments:

```bash
curl http://localhost:5000/api/appointments \
  -H "Authorization: Bearer PASTE_TOKEN_HERE"
```

Create reminder:

```bash
curl -X POST http://localhost:5000/api/reminders \
  -H "Content-Type: application/json" \
  -H "Authorization: Bearer PASTE_TOKEN_HERE" \
  -d '{"name":"Demo medicine","dose":"Demo dose","time":"08:00"}'
```

Add a record:

```bash
curl -X POST http://localhost:5000/api/records \
  -H "Content-Type: application/json" \
  -H "Authorization: Bearer PASTE_TOKEN_HERE" \
  -d '{"category":"lab","title":"Demo report","date":"2027-01-15","details":"Fictional data"}'
```

## 5. How the frontend teammate can connect later

The current HTML is a self-contained demo. Its appointments and reminders are held in browser `localStorage` under keys such as `healora_appts` and `healora_alarms`; it also includes hard-coded sample profile and record content. It does not currently call a backend API.

The frontend teammate can later add a small API helper and call the routes above. Example:

```javascript
const API_BASE = "http://localhost:5000/api";

async function apiRequest(path, options = {}) {
  const token = localStorage.getItem("carebridge_token");
  const response = await fetch(`${API_BASE}${path}`, {
    ...options,
    headers: {
      "Content-Type": "application/json",
      ...(token ? { Authorization: `Bearer ${token}` } : {}),
      ...(options.headers || {})
    }
  });

  const result = await response.json();
  if (!response.ok) throw new Error(result.error || "Request failed");
  return result;
}

// Example: create an appointment
const result = await apiRequest("/appointments", {
  method: "POST",
  body: JSON.stringify({
    type: "inperson",
    doc: 1,
    date: "2027-01-15",
    time: "10:30"
  })
});
```

After a successful registration/login, store the returned token:

```javascript
localStorage.setItem("carebridge_token", result.token);
```

The token is a short-lived demo bearer token. For a real application, use a reviewed authentication/session design and avoid storing long-lived credentials in browser storage.

**Important mapping from the existing HTML:**

- Appointment fields already use `type`, `doc` (doctor ID) or `scan`, `date`, and `time`.
- Medicine alarm fields already use `name`, `dose`, `time`, and `on`.
- The HTML's displayed profile is sample content for “Anita Rao”; backend patient accounts are separate. Do not assume that sample profile belongs to the logged-in person.
- Existing localStorage data will not automatically move to the server. The frontend teammate must deliberately replace or migrate the relevant read/write logic.

For local browser testing, open the HTML through a local development server (not by changing the backend files). If the browser blocks requests due to origin policy, configure CORS to allow only the exact frontend development origin.

## File guide

- `server.js` — Express app, API routes, validation, password hashing, token authentication, and error handling.
- `database.js` — creates and reads/writes the JSON database file.
- `package.json` — dependencies and start scripts.
- `README.md` — installation, API reference, examples, and frontend connection notes.

## Data and safety notes

- On first run, the app creates `data/db.json`. This file contains demo account/profile information and should not be committed if it contains any real personal data.
- Passwords are hashed with bcryptjs. Password hashes are never included in API responses.
- JWT secret is read from the environment, not stored in source code.
- This JSON-file database is suitable only for a small, single-process hackathon demo. It does not provide database transactions, concurrent-write guarantees, backups, audit controls, encryption at rest, or healthcare compliance.
- Use fictional demo data only. Do not enter real patient records, real medical reports, or real passwords.
