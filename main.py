"""CareBridge AI backend (FastAPI).

- Serves the frontend (static/index.html) from the same address, so there is no CORS problem.
- /ws  : live relay for video/voice call signalling, online presence and emergency SOS alerts
         between patients and doctors/nurses on different laptops.
- /api/health : quick check that the server is running.
Demo only: uses fictional data and keeps nothing on disk.
"""
from pathlib import Path

from fastapi import FastAPI, WebSocket, WebSocketDisconnect
from fastapi.responses import FileResponse
from fastapi.staticfiles import StaticFiles

BASE = Path(__file__).parent
STATIC = BASE / "static"

app = FastAPI(title="CareBridge AI backend")
clients: set[WebSocket] = set()


@app.get("/api/health")
def health():
    return {"status": "ok", "online_clients": len(clients)}


@app.websocket("/ws")
async def relay(sock: WebSocket):
    await sock.accept()
    clients.add(sock)
    try:
        while True:
            msg = await sock.receive_text()
            if len(msg) > 200_000:  # ignore oversized messages
                continue
            for other in list(clients):
                if other is sock:
                    continue
                try:
                    await other.send_text(msg)
                except Exception:
                    clients.discard(other)
    except WebSocketDisconnect:
        pass
    finally:
        clients.discard(sock)


@app.get("/")
def index():
    return FileResponse(STATIC / "index.html")


app.mount("/static", StaticFiles(directory=STATIC), name="static")
