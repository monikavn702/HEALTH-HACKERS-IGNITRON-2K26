# CareBridge AI — Frontend

This folder contains the frontend only. It keeps the original self-contained HTML application's booking, records, profile, reminder, doctor search, multilingual UI, and local demo flows while adding a responsive desktop dashboard layout.

## Files
- `index.html` — page shell
- `styles.css` — original visual system plus responsive dashboard refinements
- `app.js` — existing UI state, translations, demo data, navigation and interactions
- `api.js` — REST API adapter matching the backend routes documented in the team's backend README

## Run locally
Use VS Code Live Server, or from this folder run:

```bash
python -m http.server 5500
```

Open `http://localhost:5500`.

## Demo data and safety
- Names, doctors, facilities, appointments and health records shown in the UI are fictional demo content. 
- Appointment and reminder data in the existing prototype is stored in browser `localStorage`.
- Emergency assistance is a directory/demo notice only. It does not send an SOS, share location, call a hospital, or dispatch an ambulance.
- The doctor consultation interaction is explicitly marked as a demo; it does not connect a clinician.
- The AI assistant page is intentionally non-functional until a real, approved AI backend endpoint is implemented. It does not generate fabricated answers.
- Do not enter real patient information or credentials into this hackathon demo.

## Backend integration
`api.js` exposes `window.CareBridgeAPI`. It matches the routes in the backend README:

| Method | Path | Frontend helper |
|---|---|---|
| POST | `/api/auth/register` | `register(payload)` |
| POST | `/api/auth/login` | `login(payload)` |
| GET | `/api/patient/profile` | `getProfile()` |
| PUT | `/api/patient/profile` | `updateProfile(payload)` |
| GET / POST | `/api/appointments` | `getAppointments()` / `createAppointment(payload)` |
| PATCH / DELETE | `/api/appointments/:id/cancel` or `/api/appointments/:id` | `cancelAppointment(id)` / `deleteAppointment(id)` |
| GET / POST | `/api/reminders` | `getReminders()` / `createReminder(payload)` |
| PATCH / DELETE | `/api/reminders/:id` | `updateReminder(id, payload)` / `deleteReminder(id)` |
| GET / POST | `/api/records` | `getRecords()` / `createRecord(payload)` |

Set the backend URL before the scripts load if it differs from the default:

```html
<script>window.CAREBRIDGE_API_BASE = "http://localhost:5000/api";</script>
<script src="./api.js"></script>
<script src="./app.js"></script>
```

After successful login or registration, store the returned token:

```js
const result = await CareBridgeAPI.login({ email, password });
CareBridgeAPI.setToken(result.token);
```

Example read:

```js
const { profile } = await CareBridgeAPI.getProfile();
```

Example create appointment (field names intentionally match the existing booking form and backend contract):

```js
await CareBridgeAPI.createAppointment({
  type: "inperson",
  doc: 1,
  date: "2027-01-15",
  time: "10:30"
});
```

### Integration checklist
1. Confirm the backend is running at `http://localhost:5000`.
2. Configure backend CORS for the exact frontend origin, e.g. `http://localhost:5500`.
3. Add a real login/register screen and call the auth helpers; store only the short-lived demo token as described by the backend team.
4. Replace the `localStorage` reads/writes for appointments, reminders and profile with the corresponding API calls. Keep a visible loading, empty, success and error state.
5. Map backend response objects to the UI's existing model. The current displayed patient profile (“Anita Rao”) is fictional sample data and must not be treated as the authenticated account.
6. Ask the backend teammate to provide an explicitly scoped, reviewed AI endpoint before enabling the assistant input. Never show a fabricated answer.
7. Use verified provider/hospital integrations and real operational procedures before enabling live consultations or emergency actions.

## Test checklist
- [ ] Open on a narrow mobile viewport and a laptop viewport.
- [ ] Navigate all five bottom/side navigation items.
- [ ] Search doctors and specialties.
- [ ] Create and cancel a demo appointment.
- [ ] Add, toggle, test and delete a demo medicine reminder.
- [ ] Open each health-record tab and profile screen.
- [ ] Switch available interface languages.
- [ ] Open the emergency panel and confirm it clearly states no alert is sent.
- [ ] Open the AI assistant and confirm the input remains disabled until an AI service is connected.
- [ ] In browser DevTools, check for console errors and verify no API calls are made in demo mode.
- [ ] With backend running and CORS configured, test each `CareBridgeAPI` helper from the browser console using fictional data.

## Notes
This is a hackathon frontend prototype, not a clinical product. It has not been validated for healthcare compliance, clinical use, accessibility certification, or production security.
