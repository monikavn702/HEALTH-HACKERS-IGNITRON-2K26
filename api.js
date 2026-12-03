/* CareBridge API adapter — frontend only. Set API_BASE to your backend URL.
   API mode is opt-in; demo mode keeps the existing localStorage experience. */
window.CareBridgeAPI = (() => {
  const API_BASE = window.CAREBRIDGE_API_BASE || "http://localhost:5000/api";
  const TOKEN_KEY = "carebridge_token";
  async function request(path, options = {}) {
    const token = localStorage.getItem(TOKEN_KEY);
    const response = await fetch(`${API_BASE}${path}`, {
      ...options,
      headers: {
        "Content-Type": "application/json",
        ...(token ? { Authorization: `Bearer ${token}` } : {}),
        ...(options.headers || {})
      }
    });
    const type = response.headers.get("content-type") || "";
    const body = type.includes("application/json") ? await response.json() : {};
    if (!response.ok) throw new Error(body.error || `Request failed (${response.status})`);
    return body;
  }
  return {
    baseUrl: API_BASE,
    setToken(token) { localStorage.setItem(TOKEN_KEY, token); },
    clearToken() { localStorage.removeItem(TOKEN_KEY); },
    register(payload) { return request("/auth/register", { method: "POST", body: JSON.stringify(payload) }); },
    login(payload) { return request("/auth/login", { method: "POST", body: JSON.stringify(payload) }); },
    getProfile() { return request("/patient/profile"); },
    updateProfile(payload) { return request("/patient/profile", { method: "PUT", body: JSON.stringify(payload) }); },
    getAppointments() { return request("/appointments"); },
    createAppointment(payload) { return request("/appointments", { method: "POST", body: JSON.stringify(payload) }); },
    cancelAppointment(id) { return request(`/appointments/${encodeURIComponent(id)}/cancel`, { method: "PATCH" }); },
    deleteAppointment(id) { return request(`/appointments/${encodeURIComponent(id)}`, { method: "DELETE" }); },
    getReminders() { return request("/reminders"); },
    createReminder(payload) { return request("/reminders", { method: "POST", body: JSON.stringify(payload) }); },
    updateReminder(id, payload) { return request(`/reminders/${encodeURIComponent(id)}`, { method: "PATCH", body: JSON.stringify(payload) }); },
    deleteReminder(id) { return request(`/reminders/${encodeURIComponent(id)}`, { method: "DELETE" }); },
    getRecords() { return request("/records"); },
    createRecord(payload) { return request("/records", { method: "POST", body: JSON.stringify(payload) }); }
  };
})();
