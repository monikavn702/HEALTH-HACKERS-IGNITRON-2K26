#pragma once

// CareBridge AI HTML page embedded as a C++ string.
inline constexpr char kCareBridgeHtml[] = R"CAREBRIDGE_HTML(<!doctype html><html><head><meta charset=utf8><meta name=viewport content="width=device-width,initial-scale=1,viewport-fit=cover"><style>:root{color-scheme:light;box-sizing:border-box;padding-top:env(safe-area-inset-top,0px);padding-bottom:env(safe-area-inset-bottom,0px)}html{scroll-padding-top:env(safe-area-inset-top,0px)}body{margin:0;padding:0;font:14px -apple-system,BlinkMacSystemFont,sans-serif;background:#fff;color:#000}img{max-width:100%}[hidden]:not([hidden=until-found i]){display:none!important}</style></head><body>
<title>CareBridge AI</title>
<meta name="claude:viewport-fit-sides" content="cover">
<link rel="preconnect" href="https://fonts.googleapis.com">
<link rel="preconnect" href="https://fonts.gstatic.com" crossorigin>
<link href="https://fonts.googleapis.com/css2?family=Noto+Sans+Devanagari:wght@400;600;700&family=Noto+Sans+Kannada:wght@400;600;700&family=Noto+Sans+Telugu:wght@400;600;700&family=Plus+Jakarta+Sans:wght@400;500;600;700;800&display=swap" rel="stylesheet">
<style>
/* Layout: one-screen mobile app shell (header, scrolling screen, bottom nav); centered phone column on wide screens. */
:root{
  --bg:#eef4f3; --surface:#ffffff; --ink:#0e2829; --muted:#587072; --line:#d8e5e4;
  --brand:#0b7a75; --brand-ink:#ffffff; --brand-soft:#d6eeeb;
  --sos:#d3302b; --sos-soft:#fde3e1; --ok:#1b8453; --ok-soft:#dcf3e6; --warn:#a96a0d; --warn-soft:#fdeccf;
  --t1:#d6eeeb; --t2:#dae7fb; --t3:#fdebd0; --t4:#dff2d8;
  --shadow:0 1px 2px rgba(14,40,41,.06),0 4px 14px rgba(14,40,41,.06);
  --font:'Plus Jakarta Sans','Noto Sans Devanagari','Noto Sans Kannada','Noto Sans Telugu',system-ui,sans-serif;
}
@media (prefers-color-scheme: dark){:root:not([data-theme="light"]){
  --bg:#0a1718; --surface:#122527; --ink:#e5f1f0; --muted:#8fb0af; --line:#223e3f;
  --brand:#3cc4bb; --brand-ink:#04211f; --brand-soft:#133e3d;
  --sos:#ff6a62; --sos-soft:#3b1a19; --ok:#4cd08c; --ok-soft:#133a28; --warn:#f0b250; --warn-soft:#3b2c10;
  --t1:#133e3d; --t2:#1b2f50; --t3:#4a3414; --t4:#1f3d1a;
  --shadow:0 1px 2px rgba(0,0,0,.4),0 4px 14px rgba(0,0,0,.3); color-scheme:dark}}
:root[data-theme="dark"]{
  --bg:#0a1718; --surface:#122527; --ink:#e5f1f0; --muted:#8fb0af; --line:#223e3f;
  --brand:#3cc4bb; --brand-ink:#04211f; --brand-soft:#133e3d;
  --sos:#ff6a62; --sos-soft:#3b1a19; --ok:#4cd08c; --ok-soft:#133a28; --warn:#f0b250; --warn-soft:#3b2c10;
  --t1:#133e3d; --t2:#1b2f50; --t3:#4a3414; --t4:#1f3d1a;
  --shadow:0 1px 2px rgba(0,0,0,.4),0 4px 14px rgba(0,0,0,.3); color-scheme:dark}

*{box-sizing:border-box}
html,body{height:100%}
body{background:var(--bg);color:var(--ink);font-family:var(--font);font-size:14px;line-height:1.45;display:flex;justify-content:center;-webkit-tap-highlight-color:transparent}
button{font:inherit;color:inherit;background:none;border:0;cursor:pointer;padding:0}
button:focus-visible,a:focus-visible,input:focus-visible,select:focus-visible{outline:2px solid var(--brand);outline-offset:2px}
a{color:inherit;text-decoration:none}
svg.i{width:1.4em;height:1.4em;fill:none;stroke:currentColor;stroke-width:1.8;stroke-linecap:round;stroke-linejoin:round;flex:none}

#shell{width:100%;max-width:460px;height:100%;display:flex;flex-direction:column;background:var(--bg);position:relative;overflow:hidden;overflow:clip}
@media(min-width:520px){#shell{margin-block:0;box-shadow:0 0 0 1px var(--line),0 20px 60px rgba(0,0,0,.12)}}

header.top{background:var(--brand);color:var(--brand-ink);padding:14px max(16px,env(safe-area-inset-left,0px)) 16px max(16px,env(safe-area-inset-right,0px));flex:none}
.top-row{display:flex;align-items:center;justify-content:space-between;gap:12px}
.brand{font-weight:800;font-size:21px;letter-spacing:-.02em;display:flex;align-items:center;gap:8px}
.brand .mark{width:28px;height:28px;border-radius:9px;background:var(--brand-ink);color:var(--brand);display:grid;place-items:center}
.brand small{font-weight:600;font-size:11px;opacity:.85;display:block;letter-spacing:.02em;margin-top:-3px}
.top-actions{display:flex;gap:8px}
.chip-btn{height:36px;min-width:36px;padding:0 10px;border-radius:12px;background:rgba(255,255,255,.18);color:inherit;display:flex;align-items:center;justify-content:center;gap:6px;font-weight:700;font-size:13px}
.search{margin-top:14px;background:var(--surface);color:var(--ink);border-radius:14px;display:flex;align-items:center;gap:10px;padding:0 14px;height:46px}
.search input[type=text]{flex:1;min-width:0;border:0;background:none;font:inherit;color:inherit;height:100%;padding:0;border-radius:0}
.search input:focus-visible{outline:0}
.search svg{color:var(--muted)}
.loc{margin-top:10px;display:flex;align-items:center;gap:6px;font-weight:600;font-size:13px}
.loc svg{width:1.1em;height:1.1em}

main#screen{flex:1;overflow-y:auto;overflow-x:hidden;padding:16px max(16px,env(safe-area-inset-left,0px)) 24px max(16px,env(safe-area-inset-right,0px));scroll-behavior:smooth}
nav#nav{flex:none;display:grid;grid-template-columns:repeat(5,1fr);background:var(--surface);border-top:1px solid var(--line);padding:6px max(4px,env(safe-area-inset-left,0px)) 6px max(4px,env(safe-area-inset-right,0px))}
nav#nav button{display:flex;flex-direction:column;align-items:center;gap:2px;padding:6px 2px;font-size:10.5px;font-weight:600;color:var(--muted);border-radius:12px;min-width:0}
nav#nav button span{max-width:100%;text-align:center;line-height:1.15;font-size:10px;overflow-wrap:anywhere;min-height:2.3em;display:block}
nav#nav button[aria-current="page"]{color:var(--brand)}
nav#nav button[aria-current="page"] svg{background:var(--brand-soft);border-radius:10px;padding:4px;width:2em;height:2em;box-sizing:border-box}
nav#nav button.em{color:var(--sos)}

h1.title{font-size:22px;font-weight:800;letter-spacing:-.02em;margin:0 0 12px}
h2.sec{font-size:16px;font-weight:700;margin:0;letter-spacing:-.01em}
.sec-head{display:flex;align-items:center;justify-content:space-between;margin:22px 0 10px}
.sec-head:first-child{margin-top:0}
.link{color:var(--brand);font-weight:700;font-size:13px}

.sos-card{background:var(--sos-soft);border:1px solid color-mix(in srgb,var(--sos) 35%,transparent);border-radius:18px;padding:14px;display:flex;align-items:center;gap:14px;margin-bottom:18px;width:100%;text-align:left}
.sos-card .btn-sos{flex:none;width:58px;height:58px;border-radius:50%;background:var(--sos);color:#fff;display:grid;place-items:center;font-weight:800;font-size:15px;letter-spacing:.04em;box-shadow:0 0 0 6px color-mix(in srgb,var(--sos) 20%,transparent)}
.sos-card b{display:block;font-size:15px;color:var(--sos)}
.sos-card span.s{font-size:12.5px;color:var(--ink);opacity:.8}

.services{display:grid;grid-template-columns:1fr 1fr;gap:12px}
.svc{border-radius:16px;padding:14px;text-align:left;display:flex;flex-direction:column;gap:18px;min-height:104px;justify-content:space-between;box-shadow:var(--shadow)}
.svc .ic{width:40px;height:40px;border-radius:12px;background:rgba(255,255,255,.7);display:grid;place-items:center;color:#0e2829}
:root[data-theme="dark"] .svc .ic{background:rgba(0,0,0,.25);color:var(--ink)}
@media (prefers-color-scheme: dark){:root:not([data-theme="light"]) .svc .ic{background:rgba(0,0,0,.25);color:var(--ink)}}
.svc b{font-size:14px;font-weight:700;line-height:1.25}
.svc.a{background:var(--t1)}.svc.b{background:var(--t2)}.svc.c{background:var(--t3)}.svc.d{background:var(--t4)}

.specs{display:grid;grid-template-columns:repeat(4,1fr);gap:10px 6px}
.spec{display:flex;flex-direction:column;align-items:center;gap:6px;text-align:center;font-size:11.5px;font-weight:600;line-height:1.2;min-width:0}
.spec .ic{width:58px;height:58px;border-radius:50%;background:var(--surface);border:1px solid var(--line);display:grid;place-items:center;color:var(--brand);box-shadow:var(--shadow)}
.spec .ic svg{width:26px;height:26px}
.spec span{overflow-wrap:anywhere}

.hscroll{display:flex;gap:12px;overflow-x:auto;scroll-snap-type:x mandatory;padding-bottom:6px;margin-inline:-2px;padding-inline:2px}
.fac{flex:0 0 78%;scroll-snap-align:start;background:var(--surface);border:1px solid var(--line);border-radius:16px;padding:14px;display:flex;flex-direction:column;gap:6px;min-width:0}
.fac .k{display:inline-flex;align-self:flex-start;font-size:11px;font-weight:700;background:var(--brand-soft);color:var(--brand);padding:2px 8px;border-radius:99px}
.fac b{font-size:14px}
.muted{color:var(--muted)}
.small{font-size:12.5px}

.card{background:var(--surface);border:1px solid var(--line);border-radius:16px;padding:14px;box-shadow:var(--shadow)}
.list{display:flex;flex-direction:column;gap:10px}
.row{display:flex;align-items:center;gap:12px;min-width:0}
.row .grow{flex:1;min-width:0}
.avatar{width:44px;height:44px;border-radius:50%;background:var(--brand-soft);color:var(--brand);display:grid;place-items:center;font-weight:800;flex:none}
.pill{display:inline-block;font-size:11px;font-weight:700;padding:2px 9px;border-radius:99px;background:var(--brand-soft);color:var(--brand)}
.pill.ok{background:var(--ok-soft);color:var(--ok)}.pill.warn{background:var(--warn-soft);color:var(--warn)}.pill.sos{background:var(--sos-soft);color:var(--sos)}

.btn{height:40px;padding:0 16px;border-radius:12px;background:var(--brand);color:var(--brand-ink);font-weight:700;display:inline-flex;align-items:center;justify-content:center;gap:8px}
.btn.sm{height:34px;padding:0 12px;font-size:13px}
.btn.ghost{background:var(--brand-soft);color:var(--brand)}
.btn.danger{background:var(--sos);color:#fff}
.btn.line{background:transparent;border:1px solid var(--line);color:var(--ink)}
.btn[disabled]{opacity:.45;cursor:not-allowed}
.btn.block{width:100%}
.icon-btn{width:38px;height:38px;border-radius:50%;background:var(--brand-soft);color:var(--brand);display:grid;place-items:center;flex:none}
.icon-btn.sos{background:var(--sos-soft);color:var(--sos)}

.tabs{display:flex;gap:8px;overflow-x:auto;padding:2px 0 8px;margin-bottom:6px;scrollbar-width:none}
.tabs::-webkit-scrollbar{display:none}
.tab{flex:none;height:36px;padding:0 14px;border-radius:99px;border:1px solid var(--line);background:var(--surface);font-weight:600;font-size:13px;color:var(--muted);white-space:nowrap}
.tab[aria-selected="true"]{background:var(--brand-soft);border-color:var(--brand);color:var(--brand)}
.tab.em[aria-selected="true"]{background:var(--sos-soft);border-color:var(--sos);color:var(--sos)}

.patient{display:flex;align-items:center;gap:12px;background:var(--surface);border:1px solid var(--line);border-radius:16px;padding:12px;margin-bottom:12px}
select,input[type=text],input[type=time]{font:inherit;color:var(--ink);background:var(--surface);border:1px solid var(--line);border-radius:12px;height:42px;padding:0 12px;width:100%;min-width:0}
select.inline{width:auto;border-color:var(--brand);color:var(--brand);font-weight:700}
label.f{display:block;font-weight:600;font-size:12.5px;margin:12px 0 6px;color:var(--muted)}

.empty{display:flex;flex-direction:column;align-items:center;gap:10px;text-align:center;padding:36px 12px;color:var(--muted)}
.empty .ic{width:64px;height:64px;border-radius:50%;background:var(--brand-soft);color:var(--brand);display:grid;place-items:center}
.empty .ic svg{width:30px;height:30px}

.hosp{display:flex;align-items:center;gap:12px}
.hosp .pic{width:48px;height:48px;border-radius:12px;background:var(--t2);display:grid;place-items:center;color:var(--ink);flex:none}
.hosp.first{border-color:var(--sos);background:var(--sos-soft)}

/* sheets */
#scrim{position:absolute;inset:0;background:rgba(5,20,20,.5);display:none;z-index:20}
#scrim.on{display:block}
#sheet{position:absolute;left:0;right:0;bottom:0;max-height:88%;background:var(--surface);border-radius:22px 22px 0 0;z-index:21;transform:translateY(105%);visibility:hidden;transition:transform .25s ease,visibility 0s .25s;display:flex;flex-direction:column}
#sheet.on{transform:none;visibility:visible;transition:transform .25s ease}
#sheet .grab{width:40px;height:4px;border-radius:4px;background:var(--line);margin:8px auto 0;flex:none}
#sheet .head{display:flex;align-items:center;justify-content:space-between;padding:10px 18px 8px;flex:none}
#sheet .head h3{margin:0;font-size:17px;font-weight:800}
#sheet .body{overflow-y:auto;padding:4px max(18px,env(safe-area-inset-left,0px)) calc(18px + env(safe-area-inset-bottom,0px)) max(18px,env(safe-area-inset-right,0px))}
.chips{display:flex;flex-wrap:wrap;gap:8px}
.chipx{height:38px;padding:0 14px;border-radius:12px;border:1px solid var(--line);background:var(--surface);font-weight:600;font-size:13px}
.chipx[aria-pressed="true"]{background:var(--brand);color:var(--brand-ink);border-color:var(--brand)}
.chipx[disabled]{opacity:.35;text-decoration:line-through;cursor:not-allowed}
.opt{width:100%;text-align:left;display:flex;align-items:center;gap:12px;padding:12px;border:1px solid var(--line);border-radius:14px;margin-bottom:8px}
.opt[aria-pressed="true"]{border-color:var(--brand);background:var(--brand-soft)}

#toast{position:absolute;left:50%;bottom:84px;transform:translate(-50%,20px);background:var(--ink);color:var(--bg);padding:10px 16px;border-radius:12px;font-weight:600;font-size:13px;opacity:0;pointer-events:none;transition:.25s;z-index:40;max-width:88%;text-align:center}
#toast.on{opacity:1;transform:translate(-50%,0)}

.countdown{width:120px;height:120px;border-radius:50%;background:var(--sos);color:#fff;display:grid;place-items:center;font-size:48px;font-weight:800;margin:10px auto;animation:pulse 1s infinite}
@keyframes pulse{0%{box-shadow:0 0 0 0 color-mix(in srgb,var(--sos) 50%,transparent)}100%{box-shadow:0 0 0 28px transparent}}
.ring{width:96px;height:96px;border-radius:50%;background:var(--brand-soft);color:var(--brand);display:grid;place-items:center;margin:6px auto;animation:shake .6s infinite}
.ring svg{width:44px;height:44px}
@keyframes shake{0%,100%{transform:rotate(0)}25%{transform:rotate(-12deg)}75%{transform:rotate(12deg)}}
.spin{width:44px;height:44px;border-radius:50%;border:4px solid var(--brand-soft);border-top-color:var(--brand);animation:sp 1s linear infinite;margin:14px auto}
@keyframes sp{to{transform:rotate(360deg)}}
@media(prefers-reduced-motion:reduce){*{animation:none!important;transition:none!important;scroll-behavior:auto!important}}

.switch{position:relative;width:46px;height:26px;flex:none}
.switch input{position:absolute;inset:0;opacity:0;width:100%;height:100%;margin:0;cursor:pointer}
.switch i{position:absolute;inset:0;border-radius:99px;background:var(--line);transition:.2s;pointer-events:none}
.switch i::after{content:"";position:absolute;top:3px;left:3px;width:20px;height:20px;border-radius:50%;background:#fff;transition:.2s}
.switch input:checked + i{background:var(--brand)}
.switch input:checked + i::after{transform:translateX(20px)}
.switch input:focus-visible + i{outline:2px solid var(--brand);outline-offset:2px}
.bigtime{font-size:26px;font-weight:800;letter-spacing:-.02em;font-variant-numeric:tabular-nums}
.kv{display:grid;grid-template-columns:1fr auto auto;gap:6px 14px;font-size:13px;align-items:center}
.kv .h{font-weight:700;color:var(--muted);font-size:11px;text-transform:uppercase;letter-spacing:.05em}
.demo-note{font-size:12px;color:var(--muted);text-align:center;margin-top:10px}
</style>

<div id="shell">
  <header class="top" id="top"></header>
  <main id="screen" tabindex="-1"></main>
  <nav id="nav" aria-label="Main"></nav>
  <div id="scrim"></div>
  <div id="sheet" role="dialog" aria-modal="true"></div>
  <div id="toast" role="status" aria-live="polite"></div>
</div>

<script>
(function(){
'use strict';

/* ---------- translations ---------- */
var LANGS={en:{n:'English',loc:'en-IN'},hi:{n:'हिन्दी',loc:'hi-IN'},kn:{n:'ಕನ್ನಡ',loc:'kn-IN'},te:{n:'తెలుగు',loc:'te-IN'}};
var T={
g_morning:{en:'Good morning',hi:'सुप्रभात',kn:'ಶುಭೋದಯ',te:'శుభోదయం'},
g_afternoon:{en:'Good afternoon',hi:'नमस्कार',kn:'ಶುಭ ಮಧ್ಯಾಹ್ನ',te:'శుభ మధ్యాహ్నం'},
g_evening:{en:'Good evening',hi:'शुभ संध्या',kn:'ಶುಭ ಸಂಜೆ',te:'శుభ సాయంత్రం'},
g_night:{en:'Good night',hi:'शुभ रात्रि',kn:'ಶುಭ ರಾತ್ರಿ',te:'శుభ రాత్రి'},
g_sub:{en:'How are you feeling today?',hi:'आज आप कैसा महसूस कर रहे हैं?',kn:'ಇಂದು ನೀವು ಹೇಗಿದ್ದೀರಿ?',te:'ఈ రోజు మీకు ఎలా ఉంది?'},
g_next:{en:'Next appointment',hi:'अगली अपॉइंटमेंट',kn:'ಮುಂದಿನ ಅಪಾಯಿಂಟ್‌ಮೆಂಟ್',te:'తదుపరి అపాయింట్‌మెంట్'},
tagline:{en:'Your health, in one place',hi:'आपका स्वास्थ्य, एक जगह',kn:'ನಿಮ್ಮ ಆರೋಗ್ಯ, ಒಂದೇ ಸ್ಥಳದಲ್ಲಿ',te:'మీ ఆరోగ్యం, ఒకే చోట'},
search:{en:'Search doctors or specialities',hi:'डॉक्टर या विशेषज्ञता खोजें',kn:'ವೈದ್ಯರು ಅಥವಾ ವಿಶೇಷತೆ ಹುಡುಕಿ',te:'డాక్టర్లు లేదా స్పెషాలిటీలు వెతకండి'},
book_service:{en:'Book a Service',hi:'सेवा बुक करें',kn:'ಸೇವೆ ಬುಕ್ ಮಾಡಿ',te:'సేవను బుక్ చేయండి'},
svc_hospital:{en:'Hospital Appointment',hi:'अस्पताल अपॉइंटमेंट',kn:'ಆಸ್ಪತ್ರೆ ಅಪಾಯಿಂಟ್‌ಮೆಂಟ್',te:'ఆసుపత్రి అపాయింట్‌మెంట్'},
svc_video:{en:'Video Consultation',hi:'वीडियो परामर्श',kn:'ವೀಡಿಯೊ ಸಮಾಲೋಚನೆ',te:'వీడియో కన్సల్టేషన్'},
svc_now:{en:'Doctor Now',hi:'अभी डॉक्टर',kn:'ಈಗಲೇ ವೈದ್ಯರು',te:'ఇప్పుడే డాక్టర్'},
svc_radiology:{en:'Radiology Scans',hi:'रेडियोलॉजी स्कैन',kn:'ರೇಡಿಯಾಲಜಿ ಸ್ಕ್ಯಾನ್',te:'రేడియాలజీ స్కాన్లు'},
svc_alarm:{en:'Medicine Alarm',hi:'दवा अलार्म',kn:'ಔಷಧ ಅಲಾರಂ',te:'మందుల అలారం'},
find_doctor:{en:'Find Doctor by Speciality',hi:'विशेषज्ञता के अनुसार डॉक्टर खोजें',kn:'ವಿಶೇಷತೆಯ ಪ್ರಕಾರ ವೈದ್ಯರನ್ನು ಹುಡುಕಿ',te:'స్పెషాలిటీ ప్రకారం డాక్టర్‌ను వెతకండి'},
nearby:{en:'Nearby facilities',hi:'पास की सुविधाएँ',kn:'ಹತ್ತಿರದ ಸೌಲಭ್ಯಗಳು',te:'సమీప సౌకర్యాలు'},
nav_home:{en:'Home',hi:'होम',kn:'ಮುಖಪುಟ',te:'హోమ్'},
nav_appts:{en:'Appointments',hi:'अपॉइंटमेंट',kn:'ಅಪಾಯಿಂಟ್‌ಮೆಂಟ್‌ಗಳು',te:'అపాయింట్‌మెంట్లు'},
nav_em:{en:'Emergency',hi:'आपातकाल',kn:'ತುರ್ತು',te:'అత్యవసరం'},
nav_rec:{en:'Health Records',hi:'स्वास्थ्य रिकॉर्ड',kn:'ಆರೋಗ್ಯ ದಾಖಲೆಗಳು',te:'ఆరోగ్య రికార్డులు'},
nav_prof:{en:'Profile',hi:'प्रोफ़ाइल',kn:'ಪ್ರೊಫೈಲ್',te:'ప్రొఫైల్'},
sos_title:{en:'Emergency alert',hi:'आपातकालीन अलर्ट',kn:'ತುರ್ತು ಎಚ್ಚರಿಕೆ',te:'అత్యవసర హెచ్చరిక'},
sos_sub:{en:'Tap to alert your emergency contacts and share your location',hi:'अपने आपातकालीन संपर्कों को अलर्ट करने और लोकेशन साझा करने के लिए टैप करें',kn:'ನಿಮ್ಮ ತುರ್ತು ಸಂಪರ್ಕಗಳಿಗೆ ಎಚ್ಚರಿಸಲು ಮತ್ತು ಸ್ಥಳವನ್ನು ಹಂಚಿಕೊಳ್ಳಲು ಟ್ಯಾಪ್ ಮಾಡಿ',te:'మీ అత్యవసర కాంటాక్ట్‌లను అలర్ట్ చేసి, లొకేషన్ షేర్ చేయడానికి ట్యాప్ చేయండి'},
sos_count:{en:'Alert goes out in {n}s',hi:'{n} सेकंड में अलर्ट भेजा जाएगा',kn:'{n} ಸೆಕೆಂಡ್‌ಗಳಲ್ಲಿ ಎಚ್ಚರಿಕೆ ಕಳುಹಿಸಲಾಗುತ್ತದೆ',te:'{n} సెకన్లలో హెచ్చరిక పంపబడుతుంది'},
send_now:{en:'Send now',hi:'अभी भेजें',kn:'ಈಗ ಕಳುಹಿಸಿ',te:'ఇప్పుడే పంపండి'},
cancel:{en:'Cancel',hi:'रद्द करें',kn:'ರದ್ದುಮಾಡಿ',te:'రద్దు చేయండి'},
sos_sent:{en:'Alert sent',hi:'अलर्ट भेजा गया',kn:'ಎಚ್ಚರಿಕೆ ಕಳುಹಿಸಲಾಗಿದೆ',te:'హెచ్చరిక పంపబడింది'},
sos_demo:{en:'Demo build: no message leaves this page.',hi:'डेमो संस्करण: इस पेज से कोई संदेश नहीं जाता।',kn:'ಡೆಮೊ ಆವೃತ್ತಿ: ಈ ಪುಟದಿಂದ ಯಾವುದೇ ಸಂದೇಶ ಹೋಗುವುದಿಲ್ಲ.',te:'డెమో వెర్షన్: ఈ పేజీ నుండి ఎలాంటి సందేశం వెళ్లదు.'},
contacts_notified:{en:'Emergency contacts notified',hi:'आपातकालीन संपर्कों को सूचित किया गया',kn:'ತುರ್ತು ಸಂಪರ್ಕಗಳಿಗೆ ತಿಳಿಸಲಾಗಿದೆ',te:'అత్యవసర కాంటాక్ట్‌లకు తెలియజేయబడింది'},
loc_shared:{en:'Location shared',hi:'लोकेशन साझा की गई',kn:'ಸ್ಥಳ ಹಂಚಲಾಗಿದೆ',te:'లొకేషన్ షేర్ చేయబడింది'},
helplines:{en:'Helplines',hi:'हेल्पलाइन',kn:'ಸಹಾಯವಾಣಿಗಳು',te:'హెల్ప్‌లైన్లు'},
amb:{en:'Ambulance',hi:'एम्बुलेंस',kn:'ಆಂಬ್ಯುಲೆನ್ಸ್',te:'అంబులెన్స్'},
natl:{en:'National emergency',hi:'राष्ट्रीय आपातकाल',kn:'ರಾಷ್ಟ್ರೀಯ ತುರ್ತು',te:'జాతీయ అత్యవసరం'},
close:{en:'Close',hi:'बंद करें',kn:'ಮುಚ್ಚಿ',te:'మూసివేయి'},
t_past:{en:'Past',hi:'पिछली',kn:'ಹಿಂದಿನ',te:'గత'},
t_inperson:{en:'In-person',hi:'व्यक्तिगत',kn:'ಖುದ್ದು',te:'నేరుగా'},
t_video:{en:'Video',hi:'वीडियो',kn:'ವೀಡಿಯೊ',te:'వీడియో'},
no_past:{en:'No past appointments',hi:'कोई पिछली अपॉइंटमेंट नहीं',kn:'ಹಿಂದಿನ ಅಪಾಯಿಂಟ್‌ಮೆಂಟ್‌ಗಳಿಲ್ಲ',te:'గత అపాయింట్‌మెంట్లు లేవు'},
no_upcoming:{en:'No upcoming appointments',hi:'कोई आगामी अपॉइंटमेंट नहीं',kn:'ಮುಂಬರುವ ಅಪಾಯಿಂಟ್‌ಮೆಂಟ್‌ಗಳಿಲ್ಲ',te:'రాబోయే అపాయింట్‌మెంట్లు లేవు'},
book:{en:'Book',hi:'बुक करें',kn:'ಬುಕ್ ಮಾಡಿ',te:'బుక్ చేయండి'},
book_new:{en:'Book new',hi:'नई बुक करें',kn:'ಹೊಸದನ್ನು ಬುಕ್ ಮಾಡಿ',te:'కొత్తది బుక్ చేయండి'},
avail_now:{en:'Available now',hi:'अभी उपलब्ध',kn:'ಈಗ ಲಭ್ಯ',te:'ఇప్పుడు అందుబాటులో'},
consult_now:{en:'Consult now',hi:'अभी परामर्श लें',kn:'ಈಗ ಸಮಾಲೋಚಿಸಿ',te:'ఇప్పుడే సంప్రదించండి'},
connecting:{en:'Connecting you to {name}…',hi:'आपको {name} से जोड़ा जा रहा है…',kn:'{name} ಅವರೊಂದಿಗೆ ಸಂಪರ್ಕಿಸಲಾಗುತ್ತಿದೆ…',te:'{name}తో కనెక్ట్ చేస్తున్నాం…'},
connected:{en:'{name} is on the call',hi:'{name} कॉल पर हैं',kn:'{name} ಕರೆಯಲ್ಲಿದ್ದಾರೆ',te:'{name} కాల్‌లో ఉన్నారు'},
end_call:{en:'End consultation',hi:'परामर्श समाप्त करें',kn:'ಸಮಾಲೋಚನೆ ಮುಗಿಸಿ',te:'కన్సల్టేషన్ ముగించండి'},
nearest:{en:'Nearest hospitals',hi:'निकटतम अस्पताल',kn:'ಹತ್ತಿರದ ಆಸ್ಪತ್ರೆಗಳು',te:'సమీప ఆసుపత్రులు'},
nearest_one:{en:'Nearest hospital',hi:'निकटतम अस्पताल',kn:'ಹತ್ತಿರದ ಆಸ್ಪತ್ರೆ',te:'సమీప ఆసుపత్రి'},
your_loc:{en:'Your location',hi:'आपकी लोकेशन',kn:'ನಿಮ್ಮ ಸ್ಥಳ',te:'మీ లొకేషన్'},
use_gps:{en:'Use my location',hi:'मेरी लोकेशन उपयोग करें',kn:'ನನ್ನ ಸ್ಥಳ ಬಳಸಿ',te:'నా లొకేషన్ ఉపయోగించండి'},
km_away:{en:'{n} km away',hi:'{n} किमी दूर',kn:'{n} ಕಿಮೀ ದೂರ',te:'{n} కి.మీ. దూరం'},
call:{en:'Call',hi:'कॉल',kn:'ಕರೆ',te:'కాల్'},
directions:{en:'Directions',hi:'रास्ता',kn:'ದಾರಿ',te:'దారి'},
open24:{en:'Open 24 hours',hi:'24 घंटे खुला',kn:'24 ಗಂಟೆ ತೆರೆದಿದೆ',te:'24 గంటలు తెరిచి ఉంటుంది'},
gps_fail:{en:'Location is blocked in this preview. Pick your city instead.',hi:'इस प्रीव्यू में लोकेशन बंद है। अपना शहर चुनें।',kn:'ಈ ಪ್ರಿವ್ಯೂನಲ್ಲಿ ಸ್ಥಳ ನಿರ್ಬಂಧಿಸಲಾಗಿದೆ. ನಿಮ್ಮ ನಗರವನ್ನು ಆರಿಸಿ.',te:'ఈ ప్రివ్యూలో లొకేషన్ బ్లాక్ చేయబడింది. మీ నగరాన్ని ఎంచుకోండి.'},
call_demo:{en:'Hospital phone numbers are placeholders in this demo.',hi:'इस डेमो में अस्पताल के फ़ोन नंबर नमूने हैं।',kn:'ಈ ಡೆಮೊದಲ್ಲಿ ಆಸ್ಪತ್ರೆ ಫೋನ್ ಸಂಖ್ಯೆಗಳು ಮಾದರಿ ಮಾತ್ರ.',te:'ఈ డెమోలో ఆసుపత్రి ఫోన్ నంబర్లు నమూనా మాత్రమే.'},
rec_title:{en:'Health Records',hi:'स्वास्थ्य रिकॉर्ड',kn:'ಆರೋಗ್ಯ ದಾಖಲೆಗಳು',te:'ఆరోగ్య రికార్డులు'},
m6:{en:'6 months',hi:'6 महीने',kn:'6 ತಿಂಗಳು',te:'6 నెలలు'},
m12:{en:'12 months',hi:'12 महीने',kn:'12 ತಿಂಗಳು',te:'12 నెలలు'},
r_rx:{en:'Prescriptions',hi:'प्रिस्क्रिप्शन',kn:'ಪ್ರಿಸ್ಕ್ರಿಪ್ಷನ್‌ಗಳು',te:'ప్రిస్క్రిప్షన్లు'},
r_lab:{en:'Lab Reports',hi:'लैब रिपोर्ट',kn:'ಲ್ಯಾಬ್ ವರದಿಗಳು',te:'ల్యాబ్ నివేదికలు'},
r_rad:{en:'Radiology Reports',hi:'रेडियोलॉजी रिपोर्ट',kn:'ರೇಡಿಯಾಲಜಿ ವರದಿಗಳು',te:'రేడియాలజీ నివేదికలు'},
r_alarm:{en:'Medicine Alarm',hi:'दवा अलार्म',kn:'ಔಷಧ ಅಲಾರಂ',te:'మందుల అలారం'},
rec_count:{en:'{n} record(s)',hi:'{n} रिकॉर्ड',kn:'{n} ದಾಖಲೆಗಳು',te:'{n} రికార్డులు'},
no_records:{en:'No records in this period',hi:'इस अवधि में कोई रिकॉर्ड नहीं',kn:'ಈ ಅವಧಿಯಲ್ಲಿ ದಾಖಲೆಗಳಿಲ್ಲ',te:'ఈ వ్యవధిలో రికార్డులు లేవు'},
ready:{en:'Report ready',hi:'रिपोर्ट तैयार',kn:'ವರದಿ ಸಿದ್ಧ',te:'నివేదిక సిద్ధం'},
test:{en:'Test',hi:'परीक्षण',kn:'ಪರೀಕ್ಷೆ',te:'పరీక్ష'},
range:{en:'Range',hi:'सामान्य सीमा',kn:'ಸಾಮಾನ್ಯ ಮಿತಿ',te:'సాధారణ పరిధి'},
result:{en:'Result',hi:'परिणाम',kn:'ಫಲಿತಾಂಶ',te:'ఫలితం'},
high:{en:'High',hi:'अधिक',kn:'ಹೆಚ್ಚು',te:'ఎక్కువ'},
low:{en:'Low',hi:'कम',kn:'ಕಡಿಮೆ',te:'తక్కువ'},
normal:{en:'Normal',hi:'सामान्य',kn:'ಸಾಮಾನ್ಯ',te:'సాధారణ'},
impression:{en:'Impression',hi:'निष्कर्ष',kn:'ಅಭಿಪ್ರಾಯ',te:'ముగింపు'},
medicines:{en:'Medicines',hi:'दवाइयाँ',kn:'ಔಷಧಗಳು',te:'మందులు'},
add_med:{en:'Add medicine',hi:'दवा जोड़ें',kn:'ಔಷಧ ಸೇರಿಸಿ',te:'మందు జోడించండి'},
med_name:{en:'Medicine name',hi:'दवा का नाम',kn:'ಔಷಧದ ಹೆಸರು',te:'మందు పేరు'},
dose:{en:'Dose',hi:'खुराक',kn:'ಡೋಸ್',te:'డోసు'},
time:{en:'Time',hi:'समय',kn:'ಸಮಯ',te:'సమయం'},
every_day:{en:'Every day',hi:'हर दिन',kn:'ಪ್ರತಿದಿನ',te:'ప్రతిరోజు'},
save:{en:'Save',hi:'सहेजें',kn:'ಉಳಿಸಿ',te:'సేవ్ చేయండి'},
del:{en:'Delete',hi:'हटाएँ',kn:'ಅಳಿಸಿ',te:'తొలగించండి'},
test_alarm:{en:'Test alarm',hi:'अलार्म जाँचें',kn:'ಅಲಾರಂ ಪರೀಕ್ಷಿಸಿ',te:'అలారం పరీక్షించండి'},
take_time:{en:'Time to take your medicine',hi:'दवा लेने का समय हो गया',kn:'ಔಷಧ ತೆಗೆದುಕೊಳ್ಳುವ ಸಮಯ',te:'మందు తీసుకునే సమయం'},
taken:{en:'Taken',hi:'ले ली',kn:'ತೆಗೆದುಕೊಂಡೆ',te:'తీసుకున్నాను'},
snooze:{en:'Snooze 5 min',hi:'5 मिनट बाद',kn:'5 ನಿಮಿಷ ನಂತರ',te:'5 నిమిషాల తర్వాత'},
alarm_note:{en:'Alarms ring while this page is open.',hi:'यह पेज खुला रहने पर ही अलार्म बजते हैं।',kn:'ಈ ಪುಟ ತೆರೆದಿದ್ದರೆ ಮಾತ್ರ ಅಲಾರಂ ಮೊಳಗುತ್ತದೆ.',te:'ఈ పేజీ తెరిచి ఉన్నప్పుడే అలారాలు మోగుతాయి.'},
no_alarms:{en:'No medicine alarms yet',hi:'अभी कोई दवा अलार्म नहीं',kn:'ಇನ್ನೂ ಔಷಧ ಅಲಾರಂಗಳಿಲ್ಲ',te:'ఇంకా మందుల అలారాలు లేవు'},
book_appt:{en:'Book appointment',hi:'अपॉइंटमेंट बुक करें',kn:'ಅಪಾಯಿಂಟ್‌ಮೆಂಟ್ ಬುಕ್ ಮಾಡಿ',te:'అపాయింట్‌మెంట్ బుక్ చేయండి'},
choose_doc:{en:'Choose a doctor',hi:'डॉक्टर चुनें',kn:'ವೈದ್ಯರನ್ನು ಆರಿಸಿ',te:'డాక్టర్‌ను ఎంచుకోండి'},
choose_scan:{en:'Choose a scan',hi:'स्कैन चुनें',kn:'ಸ್ಕ್ಯಾನ್ ಆರಿಸಿ',te:'స్కాన్‌ను ఎంచుకోండి'},
choose_date:{en:'Choose a date',hi:'तारीख चुनें',kn:'ದಿನಾಂಕ ಆರಿಸಿ',te:'తేదీని ఎంచుకోండి'},
choose_time:{en:'Choose a time',hi:'समय चुनें',kn:'ಸಮಯ ಆರಿಸಿ',te:'సమయాన్ని ఎంచుకోండి'},
visit_type:{en:'Visit type',hi:'विज़िट का प्रकार',kn:'ಭೇಟಿಯ ಪ್ರಕಾರ',te:'సందర్శన రకం'},
confirm:{en:'Confirm booking',hi:'बुकिंग की पुष्टि करें',kn:'ಬುಕಿಂಗ್ ದೃಢಪಡಿಸಿ',te:'బుకింగ్ నిర్ధారించండి'},
booked:{en:'Appointment booked',hi:'अपॉइंटमेंट बुक हो गई',kn:'ಅಪಾಯಿಂಟ್‌ಮೆಂಟ್ ಬುಕ್ ಆಗಿದೆ',te:'అపాయింట్‌మెంట్ బుక్ అయింది'},
yrs:{en:'{n} yrs experience',hi:'{n} वर्ष का अनुभव',kn:'{n} ವರ್ಷಗಳ ಅನುಭವ',te:'{n} సంవత్సరాల అనుభవం'},
fee:{en:'Fee',hi:'शुल्क',kn:'ಶುಲ್ಕ',te:'రుసుము'},
completed:{en:'Completed',hi:'पूर्ण',kn:'ಪೂರ್ಣಗೊಂಡಿದೆ',te:'పూర్తయింది'},
upcoming:{en:'Upcoming',hi:'आगामी',kn:'ಮುಂಬರುವ',te:'రాబోయేవి'},
cancel_appt:{en:'Cancel appointment',hi:'अपॉइंटमेंट रद्द करें',kn:'ಅಪಾಯಿಂಟ್‌ಮೆಂಟ್ ರದ್ದುಮಾಡಿ',te:'అపాయింట్‌మెంట్ రద్దు చేయండి'},
no_match:{en:'No matches found',hi:'कोई परिणाम नहीं मिला',kn:'ಯಾವುದೇ ಹೊಂದಾಣಿಕೆ ಇಲ್ಲ',te:'ఫలితాలు కనబడలేదు'},
doctors:{en:'Doctors',hi:'डॉक्टर',kn:'ವೈದ್ಯರು',te:'డాక్టర్లు'},
specialities:{en:'Specialities',hi:'विशेषज्ञताएँ',kn:'ವಿಶೇಷತೆಗಳು',te:'స్పెషాలిటీలు'},
patient:{en:'Patient',hi:'मरीज़',kn:'ರೋಗಿ',te:'రోగి'},
health_id:{en:'Health ID',hi:'हेल्थ आईडी',kn:'ಹೆಲ್ತ್ ಐಡಿ',te:'హెల్త్ ID'},
blood:{en:'Blood group',hi:'रक्त समूह',kn:'ರಕ್ತದ ಗುಂಪು',te:'రక్త గ్రూప్'},
allergy:{en:'Allergies',hi:'एलर्जी',kn:'ಅಲರ್ಜಿ',te:'అలెర్జీలు'},
pen:{en:'Penicillin',hi:'पेनिसिलिन',kn:'ಪೆನಿಸಿಲಿನ್',te:'పెనిసిలిన్'},
em_contacts:{en:'Emergency contacts',hi:'आपातकालीन संपर्क',kn:'ತುರ್ತು ಸಂಪರ್ಕಗಳು',te:'అత్యవసర కాంటాక్ట్‌లు'},
language:{en:'Change language',hi:'भाषा बदलें',kn:'ಭಾಷೆ ಬದಲಿಸಿ',te:'భాష మార్చండి'},
sample:{en:'Sample data',hi:'नमूना डेटा',kn:'ಮಾದರಿ ಡೇಟಾ',te:'నమూనా డేటా'},
spouse:{en:'Spouse',hi:'जीवनसाथी',kn:'ಸಂಗಾತಿ',te:'జీవిత భాగస్వామి'},
sibling:{en:'Sister',hi:'बहन',kn:'ಸಹೋದರಿ',te:'సోదరి'},
today:{en:'Today',hi:'आज',kn:'ಇಂದು',te:'ఈరోజు'},
tomorrow:{en:'Tomorrow',hi:'कल',kn:'ನಾಳೆ',te:'రేపు'},
scan_mri:{en:'MRI scan',hi:'एमआरआई स्कैन',kn:'ಎಂಆರ್‌ಐ ಸ್ಕ್ಯಾನ್',te:'MRI స్కాన్'},
scan_ct:{en:'CT scan',hi:'सीटी स्कैन',kn:'ಸಿಟಿ ಸ್ಕ್ಯಾನ್',te:'CT స్కాన్'},
scan_xray:{en:'X-ray',hi:'एक्स-रे',kn:'ಎಕ್ಸ್-ರೇ',te:'ఎక్స్-రే'},
scan_usg:{en:'Ultrasound',hi:'अल्ट्रासाउंड',kn:'ಅಲ್ಟ್ರಾಸೌಂಡ್',te:'అల్ట్రాసౌండ్'},
scan_mammo:{en:'Mammography',hi:'मैमोग्राफी',kn:'ಮ್ಯಾಮೊಗ್ರಫಿ',te:'మామోగ్రఫీ'},
k_hospital:{en:'Hospital',hi:'अस्पताल',kn:'ಆಸ್ಪತ್ರೆ',te:'ఆసుపత్రి'},
k_pharmacy:{en:'Pharmacy',hi:'फ़ार्मेसी',kn:'ಔಷಧಾಲಯ',te:'ఫార్మసీ'},
k_lab:{en:'Lab',hi:'लैब',kn:'ಲ್ಯಾಬ್',te:'ల్యాబ్'},
lang_title:{en:'Choose language',hi:'भाषा चुनें',kn:'ಭಾಷೆ ಆರಿಸಿ',te:'భాషను ఎంచుకోండి'},
lang_set:{en:'Language changed',hi:'भाषा बदल दी गई',kn:'ಭಾಷೆ ಬದಲಾಯಿಸಲಾಗಿದೆ',te:'భాష మార్చబడింది'},
saved:{en:'Saved',hi:'सहेजा गया',kn:'ಉಳಿಸಲಾಗಿದೆ',te:'సేవ్ అయింది'},
cancelled:{en:'Appointment cancelled',hi:'अपॉइंटमेंट रद्द हुई',kn:'ಅಪಾಯಿಂಟ್‌ಮೆಂಟ್ ರದ್ದಾಗಿದೆ',te:'అపాయింట్‌మెంట్ రద్దయింది'},
city:{en:'City',hi:'शहर',kn:'ನಗರ',te:'నగరం'}
};
var SP=[
 {id:'cardio',ic:'heart',n:{en:'Cardiology',hi:'हृदय रोग',kn:'ಹೃದ್ರೋಗ',te:'హృద్రోగ'}},
 {id:'endo',ic:'drop',n:{en:'Endocrinology',hi:'एंडोक्रिनोलॉजी',kn:'ಅಂತಃಸ್ರಾವಶಾಸ್ತ್ರ',te:'ఎండోక్రినాలజీ'}},
 {id:'gen',ic:'steth',n:{en:'General Medicine',hi:'सामान्य चिकित्सा',kn:'ಸಾಮಾನ್ಯ ವೈದ್ಯಕೀಯ',te:'సాధారణ వైద్యం'}},
 {id:'ortho',ic:'bone',n:{en:'Orthopaedics',hi:'हड्डी रोग',kn:'ಮೂಳೆ ರೋಗ',te:'ఎముకల వైద్యం'}},
 {id:'derm',ic:'derm',n:{en:'Dermatology',hi:'त्वचा रोग',kn:'ಚರ್ಮರೋಗ',te:'చర్మ వ్యాధులు'}},
 {id:'ent',ic:'ear',n:{en:'ENT',hi:'ईएनटी',kn:'ಕಿವಿ ಮೂಗು ಗಂಟಲು',te:'చెవి ముక్కు గొంతు'}},
 {id:'obg',ic:'obg',n:{en:'Obstetrics & Gynaecology',hi:'स्त्री रोग एवं प्रसूति',kn:'ಪ್ರಸೂತಿ ಮತ್ತು ಸ್ತ್ರೀರೋಗ',te:'ప్రసూతి & స్త్రీ వైద్యం'}},
 {id:'paed',ic:'paed',n:{en:'Paediatrics',hi:'बाल रोग',kn:'ಮಕ್ಕಳ ರೋಗ',te:'పిల్లల వైద్యం'}}
];
var DOCS=[
 {id:1,n:'Dr. Rohan Mehta',sp:'cardio',y:14,f:800,on:true},{id:2,n:'Dr. Kavya Nair',sp:'cardio',y:9,f:700,on:false},
 {id:3,n:'Dr. Suresh Iyer',sp:'endo',y:18,f:900,on:false},{id:4,n:'Dr. Meera Joshi',sp:'endo',y:11,f:750,on:true},
 {id:5,n:'Dr. Arjun Patil',sp:'gen',y:12,f:500,on:true},{id:6,n:'Dr. Farah Khan',sp:'gen',y:8,f:450,on:true},
 {id:7,n:'Dr. Vikram Shetty',sp:'ortho',y:16,f:850,on:false},{id:8,n:'Dr. Ananya Reddy',sp:'ortho',y:10,f:700,on:true},
 {id:9,n:'Dr. Neha Kulkarni',sp:'derm',y:9,f:600,on:true},{id:10,n:'Dr. Imran Pasha',sp:'derm',y:13,f:650,on:false},
 {id:11,n:'Dr. Ravi Hegde',sp:'ent',y:15,f:600,on:false},{id:12,n:'Dr. Sunita Das',sp:'ent',y:7,f:550,on:true},
 {id:13,n:'Dr. Lakshmi Prasad',sp:'obg',y:20,f:800,on:false},{id:14,n:'Dr. Pooja Bhat',sp:'obg',y:10,f:700,on:true},
 {id:15,n:'Dr. Manoj Gowda',sp:'paed',y:17,f:650,on:true},{id:16,n:'Dr. Tara Menon',sp:'paed',y:8,f:600,on:false}
];
var SCANS=[{id:'mri',k:'scan_mri'},{id:'ct',k:'scan_ct'},{id:'xray',k:'scan_xray'},{id:'usg',k:'scan_usg'},{id:'mammo',k:'scan_mammo'}];
var CITIES=[
 {id:'Davangere',lat:14.4644,lng:75.9218},{id:'Bengaluru',lat:12.9716,lng:77.5946},{id:'Mysuru',lat:12.2958,lng:76.6394},
 {id:'Hubballi',lat:15.3647,lng:75.1240},{id:'Mangaluru',lat:12.9141,lng:74.8560},{id:'Shivamogga',lat:13.9299,lng:75.5681},
 {id:'Hyderabad',lat:17.3850,lng:78.4867},{id:'Chennai',lat:13.0827,lng:80.2707},{id:'Mumbai',lat:19.0760,lng:72.8777},{id:'Delhi',lat:28.6139,lng:77.2090}
];
var FAC=[];
(function(){var tpl=[['Lifeline Hospital','hospital',.012,.010],['City Trauma Centre','hospital',-.018,.022],['Metro General Hospital','hospital',.03,-.02],['Care Pharmacy','pharmacy',.006,-.012],['Precision Diagnostics','lab',-.01,-.015]];
 CITIES.forEach(function(c){tpl.forEach(function(x,i){FAC.push({id:c.id+i,name:c.id+' '+x[0],kind:x[1],lat:c.lat+x[2],lng:c.lng+x[3]});});});})();

/* ---------- state ---------- */
var S={lang:'en',tab:'home',apptTab:'past',recPeriod:6,recTab:'rx',city:'Davangere',pos:null,q:'',appts:[],alarms:[],ringing:null,booking:null};
function load(k,d){try{var v=localStorage.getItem('healora_'+k);return v?JSON.parse(v):d;}catch(e){return d;}}
function save(k,v){try{localStorage.setItem('healora_'+k,JSON.stringify(v));}catch(e){}}
S.lang=load('lang','en'); if(!LANGS[S.lang])S.lang='en';

function isoDay(off){var d=new Date();d.setHours(12,0,0,0);d.setDate(d.getDate()+off);return d.getFullYear()+'-'+p2(d.getMonth()+1)+'-'+p2(d.getDate());}
function p2(n){return (n<10?'0':'')+n;}
function seedAppts(){return [
 {id:1,type:'inperson',doc:1,date:isoDay(-12),time:'10:30'},
 {id:2,type:'video',doc:5,date:isoDay(-45),time:'18:00'},
 {id:3,type:'now',doc:6,date:isoDay(-80),time:'21:15'},
 {id:4,type:'radiology',scan:'usg',date:isoDay(-130),time:'09:00'},
 {id:5,type:'inperson',doc:7,date:isoDay(3),time:'11:00'},
 {id:6,type:'video',doc:9,date:isoDay(6),time:'17:30'}];}
S.appts=load('appts',null)||seedAppts();
S.alarms=load('alarms',null)||[{id:1,name:'Metformin',dose:'500 mg',time:'08:00',on:true,last:''},{id:2,name:'Atorvastatin',dose:'10 mg',time:'21:00',on:true,last:''}];

/* ---------- helpers ---------- */
function t(k,v){var o=T[k];var s=o?(o[S.lang]||o.en):k;if(v)for(var x in v)s=s.replace('{'+x+'}',v[x]);return s;}
function esc(s){return String(s).replace(/[&<>"']/g,function(c){return {'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;',"'":'&#39;'}[c];});}
var IC={
home:'<path d="M3 11l9-8 9 8v9a1 1 0 0 1-1 1h-5v-6H9v6H4a1 1 0 0 1-1-1z"/>',
cal:'<rect x="3" y="5" width="18" height="16" rx="2"/><path d="M3 10h18M8 3v4M16 3v4"/>',
alert:'<path d="M12 3l10 18H2z"/><path d="M12 10v5M12 18v.5"/>',
records:'<path d="M7 3h10a2 2 0 0 1 2 2v16H5V5a2 2 0 0 1 2-2z"/><path d="M9 8h6M9 12h6M9 16h4"/>',
user:'<circle cx="12" cy="8" r="4"/><path d="M4 21c1-4 4-6 8-6s7 2 8 6"/>',
heart:'<path d="M12 20s-8-5-8-11a4.5 4.5 0 0 1 8-2.5A4.5 4.5 0 0 1 20 9c0 6-8 11-8 11z"/><path d="M7 11h3l1.5-2.5 2 4L15 11h2"/>',
drop:'<path d="M12 3s6 6.5 6 11a6 6 0 0 1-12 0c0-4.5 6-11 6-11z"/>',
steth:'<path d="M6 3v6a4 4 0 0 0 8 0V3M10 13v2a5 5 0 0 0 10 0v-2"/><circle cx="20" cy="11" r="2"/>',
bone:'<path d="M7 5a2 2 0 1 0-3 2.5A2 2 0 0 0 6.5 10L14 17.5a2 2 0 0 0 2.5 3A2 2 0 1 0 20 17.5 2 2 0 0 0 17.5 14L10 6.5A2 2 0 0 0 7 5z"/>',
derm:'<circle cx="12" cy="12" r="9"/><circle cx="9" cy="10" r=".9" fill="currentColor"/><circle cx="14.5" cy="9" r=".9" fill="currentColor"/><circle cx="13.5" cy="14" r=".9" fill="currentColor"/><circle cx="8.5" cy="14.5" r=".9" fill="currentColor"/>',
ear:'<path d="M8 9a4 4 0 1 1 8 0c0 3-3 3.5-3 6.5a2.5 2.5 0 0 1-5 0"/><path d="M11 9a1 1 0 0 1 2 0"/>',
obg:'<circle cx="12" cy="8" r="5"/><path d="M12 13v8M9 18h6"/>',
paed:'<circle cx="12" cy="12" r="9"/><path d="M8.5 14a4 4 0 0 0 7 0M9 9.5v.5M15 9.5v.5"/>',
video:'<rect x="3" y="6" width="13" height="12" rx="2"/><path d="M16 10l5-3v10l-5-3z"/>',
hospital:'<path d="M4 21V6l8-3 8 3v15"/><path d="M12 8v6M9 11h6M10 21v-4h4v4"/>',
bolt:'<path d="M13 2L4 14h7l-1 8 9-12h-7z"/>',
scan:'<path d="M4 8V5a1 1 0 0 1 1-1h3M16 4h3a1 1 0 0 1 1 1v3M20 16v3a1 1 0 0 1-1 1h-3M8 20H5a1 1 0 0 1-1-1v-3"/><path d="M8 12h8"/>',
bell:'<path d="M6 16V11a6 6 0 0 1 12 0v5l2 2H4z"/><path d="M10 21h4"/>',
pill:'<rect x="2.5" y="8.5" width="19" height="7" rx="3.5" transform="rotate(-40 12 12)"/><path d="M9 9l6 6"/>',
search:'<circle cx="11" cy="11" r="7"/><path d="M20 20l-4-4"/>',
pin:'<path d="M12 21s7-6 7-11a7 7 0 0 0-14 0c0 5 7 11 7 11z"/><circle cx="12" cy="10" r="2.5"/>',
phone:'<path d="M5 4h4l2 5-2.5 1.5a11 11 0 0 0 5 5L15 13l5 2v4a2 2 0 0 1-2 2A16 16 0 0 1 3 6a2 2 0 0 1 2-2z"/>',
nav:'<path d="M3 11l18-8-8 18-2-8z"/>',
chev:'<path d="M9 6l6 6-6 6"/>',
x:'<path d="M6 6l12 12M18 6L6 18"/>',
flask:'<path d="M9 3h6M10 3v6l-5 9a2 2 0 0 0 2 3h10a2 2 0 0 0 2-3l-5-9V3"/>',
trash:'<path d="M4 7h16M9 7V4h6v3M6 7l1 13h10l1-13"/>',
check:'<path d="M5 12l5 5 9-10"/>',
plus:'<path d="M12 5v14M5 12h14"/>',
rx:'<path d="M7 3h10a2 2 0 0 1 2 2v16H5V5a2 2 0 0 1 2-2z"/><path d="M9 8h3a2 2 0 0 1 0 4H9v5M12 12l4 5"/>',
cross:'<path d="M9 3h6v6h6v6h-6v6H9v-6H3V9h6z"/>',
lock:'<rect x="5" y="11" width="14" height="10" rx="2"/><path d="M8 11V8a4 4 0 0 1 8 0v3"/>'
};
function ic(n,sz){return '<svg class="i" viewBox="0 0 24 24" aria-hidden="true"'+(sz?' style="width:'+sz+'px;height:'+sz+'px"':'')+'>'+IC[n]+'</svg>';}
function spName(id){var s=SP.filter(function(x){return x.id===id;})[0];return s?(s.n[S.lang]||s.n.en):'';}
function doc(id){return DOCS.filter(function(d){return d.id===id;})[0];}
function fmtDate(iso){var p=iso.split('-');var d=new Date(+p[0],+p[1]-1,+p[2]);try{return d.toLocaleDateString(LANGS[S.lang].loc,{day:'numeric',month:'short',year:'numeric'});}catch(e){return iso;}}
function daysAgoIso(n){return isoDay(-n);}
function haversine(a,b,c,d){var R=6371,r=Math.PI/180,dl=(c-a)*r,dn=(d-b)*r;var x=Math.sin(dl/2)*Math.sin(dl/2)+Math.cos(a*r)*Math.cos(c*r)*Math.sin(dn/2)*Math.sin(dn/2);return 2*R*Math.asin(Math.sqrt(x));}
function here(){if(S.pos)return S.pos;var c=CITIES.filter(function(x){return x.id===S.city;})[0];return {lat:c.lat,lng:c.lng};}
function nearest(kind,n){var h=here();return FAC.filter(function(f){return !kind||f.kind===kind;}).map(function(f){return {f:f,d:Math.round(haversine(h.lat,h.lng,f.lat,f.lng)*1.25*10)/10};}).sort(function(a,b){return a.d-b.d;}).slice(0,n);}
function fmtKm(d){return d<10?d.toFixed(1):String(Math.round(d));}
function apptWhen(a){var p=a.date.split('-'),h=a.time.split(':');return new Date(+p[0],+p[1]-1,+p[2],+h[0],+h[1]);}
function isPast(a){return apptWhen(a)<new Date();}
function typeLabel(ty){return ty==='inperson'?t('svc_hospital'):ty==='video'?t('svc_video'):ty==='now'?t('svc_now'):t('svc_radiology');}
function toast(m){var el=document.getElementById('toast');el.textContent=m;el.classList.add('on');clearTimeout(toast.h);toast.h=setTimeout(function(){el.classList.remove('on');},2600);}
function ini(n){return n.replace('Dr. ','').split(' ').map(function(w){return w[0];}).join('').slice(0,2);}

/* ---------- header / nav ---------- */
function renderTop(){
  var h='<div class="top-row"><div class="brand"><span class="mark">'+ic('cross',18)+'</span><div>CareBridge AI<small>'+esc(t('tagline'))+'</small></div></div>'+
  '<div class="top-actions"><button class="chip-btn" data-act="lang" aria-label="'+esc(t('language'))+'">A/अ <span>'+LANGS[S.lang].n+'</span></button>'+
  '<button class="chip-btn" data-act="alarmtab" aria-label="'+esc(t('r_alarm'))+'">'+ic('bell',18)+'</button></div></div>';
  if(S.tab==='home'){
    h+='<label class="search">'+ic('search',18)+'<input id="q" type="text" placeholder="'+esc(t('search'))+'" value="'+esc(S.q)+'" autocomplete="off"></label>';
  }
  h+='<div class="loc">'+ic('pin')+'<span>'+esc(S.pos?t('your_loc'):S.city)+(S.pos?'':', India')+'</span></div>';
  document.getElementById('top').innerHTML=h;
  var q=document.getElementById('q');
  if(q)q.addEventListener('input',function(){S.q=q.value;var r=document.getElementById('results');if(S.q.trim()){if(r)r.innerHTML=resultsHtml();else renderScreen();}else renderScreen();});
}
function renderNav(){
  var items=[['home','home','nav_home'],['appts','cal','nav_appts'],['em','alert','nav_em'],['rec','records','nav_rec'],['prof','user','nav_prof']];
  document.getElementById('nav').innerHTML=items.map(function(i){return '<button data-act="nav" data-a="'+i[0]+'"'+(S.tab===i[0]?' aria-current="page"':'')+(i[0]==='em'?' class="em"':'')+'>'+ic(i[1])+'<span>'+esc(t(i[2]))+'</span></button>';}).join('');
}

/* ---------- screens ---------- */
function resultsHtml(){
  var q=S.q.trim().toLowerCase();var out='';
  var sps=SP.filter(function(s){return Object.keys(s.n).some(function(l){return s.n[l].toLowerCase().indexOf(q)>-1;});});
  var ds=DOCS.filter(function(d){return d.n.toLowerCase().indexOf(q)>-1||spName(d.sp).toLowerCase().indexOf(q)>-1;});
  if(sps.length){out+='<div class="sec-head"><h2 class="sec">'+esc(t('specialities'))+'</h2></div><div class="list">'+sps.map(function(s){return '<button class="card row" data-act="spec" data-a="'+s.id+'"><span class="icon-btn">'+ic(s.ic,20)+'</span><span class="grow"><b>'+esc(s.n[S.lang]||s.n.en)+'</b></span>'+ic('chev')+'</button>';}).join('')+'</div>';}
  if(ds.length){out+='<div class="sec-head"><h2 class="sec">'+esc(t('doctors'))+'</h2></div><div class="list">'+ds.map(docCard).join('')+'</div>';}
  if(!sps.length&&!ds.length)out='<div class="empty"><div class="ic">'+ic('search')+'</div>'+esc(t('no_match'))+'</div>';
  return out;
}
function docCard(d){
  return '<div class="card row"><span class="avatar">'+esc(ini(d.n))+'</span><div class="grow"><b>'+esc(d.n)+'</b><div class="small muted">'+esc(spName(d.sp))+' · '+esc(t('yrs',{n:d.y}))+'</div><div class="small muted">'+esc(t('fee'))+' ₹'+d.f+(d.on?' · <span class="pill ok">'+esc(t('avail_now'))+'</span>':'')+'</div></div><button class="btn sm" data-act="book" data-a="inperson" data-b="'+d.id+'">'+esc(t('book'))+'</button></div>';
}
function greetHtml(){
  var hr=new Date().getHours();
  var k=hr>=5&&hr<12?'g_morning':hr<17&&hr>=12?'g_afternoon':hr>=17&&hr<21?'g_evening':'g_night';
  var nx=S.appts.filter(function(a){return !isPast(a);}).sort(function(a,b){return apptWhen(a)-apptWhen(b);})[0];
  var h='<div style="margin-bottom:16px"><div class="small muted">'+esc(t(g_sub_key()))+'</div><h1 class="title" style="margin:2px 0 0;font-size:26px">'+esc(t(k))+', Anita</h1>';
  if(nx){var ttl=nx.type==='radiology'?t(SCANS.filter(function(s){return s.id===nx.scan;})[0].k):doc(nx.doc).n;
    h+='<div class="card row" style="margin-top:12px;padding:10px 12px"><span class="icon-btn">'+ic('cal',18)+'</span><div class="grow"><div class="small muted">'+esc(t('g_next'))+'</div><b>'+esc(ttl)+'</b> <span class="small muted">· '+esc(fmtDate(nx.date))+', '+nx.time+'</span></div></div>';}
  return h+'</div>';
}
function g_sub_key(){return 'g_sub';}
function homeHtml(){
  if(S.q.trim())return '<div id="results">'+resultsHtml()+'</div>';
  var h=greetHtml()+'<button class="sos-card" data-act="sos"><span class="btn-sos">SOS</span><span><b>'+esc(t('sos_title'))+'</b><span class="s">'+esc(t('sos_sub'))+'</span></span></button>';
  h+='<div class="sec-head"><h2 class="sec">'+esc(t('book_service'))+'</h2></div><div class="services">'+
   '<button class="svc a" data-act="book" data-a="inperson"><span class="ic">'+ic('hospital',22)+'</span><b>'+esc(t('svc_hospital'))+'</b></button>'+
   '<button class="svc b" data-act="book" data-a="video"><span class="ic">'+ic('video',22)+'</span><b>'+esc(t('svc_video'))+'</b></button>'+
   '<button class="svc c" data-act="nowlist"><span class="ic">'+ic('bolt',22)+'</span><b>'+esc(t('svc_now'))+'</b></button>'+
   '<button class="svc d" data-act="book" data-a="radiology"><span class="ic">'+ic('scan',22)+'</span><b>'+esc(t('svc_radiology'))+'</b></button></div>';
  h+='<div class="sec-head"><h2 class="sec">'+esc(t('find_doctor'))+'</h2></div><div class="specs">'+SP.map(function(s){return '<button class="spec" data-act="spec" data-a="'+s.id+'"><span class="ic">'+ic(s.ic)+'</span><span>'+esc(s.n[S.lang]||s.n.en)+'</span></button>';}).join('')+'</div>';
  h+='<div class="sec-head"><h2 class="sec">'+esc(t('nearby'))+'</h2></div><div class="hscroll">'+nearest(null,5).map(function(x){return '<div class="fac"><span class="k">'+esc(t('k_'+x.f.kind))+'</span><b>'+esc(x.f.name)+'</b><span class="small muted">'+ic('pin',14)+' '+esc(t('km_away',{n:fmtKm(x.d)}))+'</span><a class="link small" target="_blank" rel="noopener" href="'+mapUrl(x.f)+'">'+esc(t('directions'))+'</a></div>';}).join('')+'</div>';
  h+='<div class="sec-head"><h2 class="sec">'+esc(t('svc_alarm'))+'</h2><button class="link" data-act="alarmtab">'+esc(t('r_alarm'))+'</button></div>'+alarmPreview();
  return h;
}
function alarmPreview(){
  var a=S.alarms.filter(function(x){return x.on;}).sort(function(x,y){return x.time<y.time?-1:1;}).slice(0,2);
  if(!a.length)return '<button class="card row" data-act="alarmtab" style="width:100%;text-align:left"><span class="icon-btn">'+ic('pill',20)+'</span><span class="grow muted">'+esc(t('no_alarms'))+'</span>'+ic('chev')+'</button>';
  return '<div class="list">'+a.map(function(x){return '<button class="card row" data-act="alarmtab" style="width:100%;text-align:left"><span class="icon-btn">'+ic('pill',20)+'</span><span class="grow"><b>'+esc(x.name)+'</b> <span class="muted small">'+esc(x.dose)+'</span></span><span class="bigtime" style="font-size:18px">'+x.time+'</span></button>';}).join('')+'</div>';
}
function mapUrl(f){return 'https://www.google.com/maps/search/?api=1&query='+f.lat.toFixed(5)+','+f.lng.toFixed(5);}

function locPicker(){
  return '<div class="row" style="margin-bottom:12px"><label class="grow" style="display:block"><span class="sr" style="position:absolute;left:-9999px">'+esc(t('city'))+'</span><select id="citySel" aria-label="'+esc(t('city'))+'">'+CITIES.map(function(c){return '<option value="'+c.id+'"'+(!S.pos&&S.city===c.id?' selected':'')+'>'+c.id+'</option>';}).join('')+'</select></label><button class="btn ghost" data-act="gps">'+ic('pin',18)+esc(t('use_gps'))+'</button></div>';
}
function hospitalsHtml(){
  var list=nearest('hospital',8);
  return locPicker()+'<div class="list">'+list.map(function(x,i){var f=x.f;
    return '<div class="card hosp'+(i===0?' first':'')+'"><span class="pic">'+ic('hospital',24)+'</span><div class="grow" style="min-width:0">'+(i===0?'<span class="pill sos">'+esc(t('nearest_one'))+'</span><br>':'')+'<b>'+esc(f.name)+'</b><div class="small muted">'+esc(t('km_away',{n:fmtKm(x.d)}))+' · '+esc(t('open24'))+'</div></div>'+
    '<button class="icon-btn sos" data-act="callhosp" aria-label="'+esc(t('call'))+'">'+ic('phone',18)+'</button><a class="icon-btn" target="_blank" rel="noopener" href="'+mapUrl(f)+'" aria-label="'+esc(t('directions'))+'">'+ic('nav',18)+'</a></div>';}).join('')+'</div>';
}
function emergencyHtml(){
  return '<h1 class="title">'+esc(t('sos_title'))+'</h1>'+
  '<button class="sos-card" data-act="sos"><span class="btn-sos">SOS</span><span><b>'+esc(t('sos_title'))+'</b><span class="s">'+esc(t('sos_sub'))+'</span></span></button>'+
  '<div class="sec-head" style="margin-top:4px"><h2 class="sec">'+esc(t('helplines'))+'</h2></div><div class="services" style="margin-bottom:6px">'+
  '<div class="card"><div class="small muted">'+esc(t('amb'))+'</div><div class="bigtime" style="color:var(--sos)">108</div></div>'+
  '<div class="card"><div class="small muted">'+esc(t('natl'))+'</div><div class="bigtime" style="color:var(--sos)">112</div></div></div>'+
  '<div class="sec-head"><h2 class="sec">'+esc(t('nearest'))+'</h2></div>'+hospitalsHtml();
}

function docNowHtml(){
  var on=DOCS.filter(function(d){return d.on;});
  return '<div class="list">'+on.map(function(d){return '<div class="card row"><span class="avatar">'+esc(ini(d.n))+'</span><div class="grow"><b>'+esc(d.n)+'</b><div class="small muted">'+esc(spName(d.sp))+'</div><span class="pill ok">'+esc(t('avail_now'))+'</span></div><button class="btn sm" data-act="consult" data-a="'+d.id+'">'+esc(t('consult_now'))+'</button></div>';}).join('')+'</div>';
}
function apptCard(a){
  var past=isPast(a);var title,sub;
  if(a.type==='radiology'){title=t(SCANS.filter(function(s){return s.id===a.scan;})[0].k);sub=t('svc_radiology');}
  else{var d=doc(a.doc);title=d.n;sub=spName(d.sp);}
  return '<div class="card"><div class="row"><span class="icon-btn">'+ic(a.type==='video'?'video':a.type==='now'?'bolt':a.type==='radiology'?'scan':'hospital',20)+'</span><div class="grow"><b>'+esc(title)+'</b><div class="small muted">'+esc(sub)+'</div></div><span class="pill '+(past?'':'warn')+'">'+esc(past?t('completed'):t('upcoming'))+'</span></div>'+
  '<div class="row small" style="margin-top:10px;justify-content:space-between"><span class="muted">'+ic('cal',14)+' '+esc(fmtDate(a.date))+' · '+a.time+'</span><span class="muted">'+esc(typeLabel(a.type))+'</span></div>'+
  (past?'':'<button class="btn line sm" style="margin-top:10px" data-act="cancelappt" data-a="'+a.id+'">'+esc(t('cancel_appt'))+'</button>')+'</div>';
}
function apptsHtml(){
  var tabs=[['past','t_past'],['inperson','t_inperson'],['video','t_video'],['now','svc_now'],['em','nav_em']];
  var h='<h1 class="title">'+esc(t('nav_appts'))+'</h1><div class="patient"><span class="avatar">AR</span><div class="grow"><b>Anita Rao</b><div class="small muted">'+esc(t('health_id'))+': HL-204518</div></div></div>'+
  '<div class="tabs" role="tablist">'+tabs.map(function(x){return '<button class="tab'+(x[0]==='em'?' em':'')+'" role="tab" aria-selected="'+(S.apptTab===x[0])+'" data-act="apptTab" data-a="'+x[0]+'">'+esc(t(x[1]))+'</button>';}).join('')+'</div>';
  var tab=S.apptTab;
  if(tab==='em')return h+hospitalsHtml();
  if(tab==='now'){
    var up=S.appts.filter(function(a){return a.type==='now';}).sort(function(a,b){return apptWhen(b)-apptWhen(a);});
    h+='<div class="sec-head" style="margin-top:6px"><h2 class="sec">'+esc(t('avail_now'))+'</h2></div>'+docNowHtml();
    if(up.length)h+='<div class="sec-head"><h2 class="sec">'+esc(t('t_past'))+'</h2></div><div class="list">'+up.map(apptCard).join('')+'</div>';
    return h;
  }
  var list=S.appts.filter(function(a){return tab==='past'?isPast(a):(!isPast(a)&&a.type===tab);}).sort(function(a,b){return tab==='past'?apptWhen(b)-apptWhen(a):apptWhen(a)-apptWhen(b);});
  if(!list.length){return h+'<div class="empty"><div class="ic">'+ic('cal')+'</div>'+esc(tab==='past'?t('no_past'):t('no_upcoming'))+(tab!=='past'?'<button class="btn" data-act="book" data-a="'+tab+'">'+ic('plus',18)+esc(t('book_new'))+'</button>':'')+'</div>';}
  h+='<div class="list">'+list.map(apptCard).join('')+'</div>';
  if(tab!=='past')h+='<button class="btn block" style="margin-top:14px" data-act="book" data-a="'+tab+'">'+ic('plus',18)+esc(t('book_new'))+'</button>';
  return h;
}

/* records */
var RX=[
 {ago:9,doc:1,meds:[['Atorvastatin','10 mg',{en:'Once daily at night',hi:'रात में एक बार',kn:'ರಾತ್ರಿ ದಿನಕ್ಕೊಮ್ಮೆ',te:'రాత్రి రోజుకు ఒకసారి'}],['Aspirin','75 mg',{en:'After breakfast',hi:'नाश्ते के बाद',kn:'ಉಪಾಹಾರದ ನಂತರ',te:'అల్పాహారం తర్వాత'}]]},
 {ago:52,doc:5,meds:[['Paracetamol','650 mg',{en:'When needed, up to 3 times a day',hi:'ज़रूरत पर, दिन में 3 बार तक',kn:'ಅಗತ್ಯವಿದ್ದಾಗ, ದಿನಕ್ಕೆ 3 ಬಾರಿ ವರೆಗೆ',te:'అవసరమైనప్పుడు, రోజుకు 3 సార్లు వరకు'}],['Cetirizine','10 mg',{en:'At night for 5 days',hi:'5 दिन रात में',kn:'5 ದಿನ ರಾತ್ರಿ',te:'5 రోజులు రాత్రి'}]]},
 {ago:118,doc:4,meds:[['Metformin','500 mg',{en:'Twice daily after meals',hi:'भोजन के बाद दिन में दो बार',kn:'ಊಟದ ನಂತರ ದಿನಕ್ಕೆ ಎರಡು ಬಾರಿ',te:'భోజనం తర్వాత రోజుకు రెండుసార్లు'}],['Vitamin D3','60,000 IU',{en:'Once a week for 8 weeks',hi:'8 सप्ताह तक हफ्ते में एक बार',kn:'8 ವಾರ ವಾರಕ್ಕೊಮ್ಮೆ',te:'8 వారాలు వారానికి ఒకసారి'}]]},
 {ago:205,doc:9,meds:[['Adapalene gel','0.1%',{en:'Thin layer at night',hi:'रात में पतली परत',kn:'ರಾತ್ರಿ ತೆಳುವಾದ ಪದರ',te:'రాత్రి పలుచని పొర'}]]},
 {ago:290,doc:7,meds:[['Diclofenac gel','1%',{en:'Apply twice daily on the knee',hi:'घुटने पर दिन में दो बार लगाएँ',kn:'ಮೊಣಕಾಲಿಗೆ ದಿನಕ್ಕೆ ಎರಡು ಬಾರಿ ಹಚ್ಚಿ',te:'మోకాలిపై రోజుకు రెండుసార్లు రాయండి'}],['Calcium','500 mg',{en:'Once daily',hi:'दिन में एक बार',kn:'ದಿನಕ್ಕೊಮ್ಮೆ',te:'రోజుకు ఒకసారి'}]]},
 {ago:430,doc:6,meds:[['Amoxicillin','500 mg',{en:'Three times daily for 5 days',hi:'5 दिन दिन में तीन बार',kn:'5 ದಿನ ದಿನಕ್ಕೆ ಮೂರು ಬಾರಿ',te:'5 రోజులు రోజుకు మూడుసార్లు'}]]}
];
var LAB=[
 {ago:14,n:{en:'Complete blood count',hi:'पूर्ण रक्त गणना',kn:'ಸಂಪೂರ್ಣ ರಕ್ತ ಎಣಿಕೆ',te:'పూర్తి రక్త గణన'},rows:[['Haemoglobin','12.8 g/dL','12–15','n'],['WBC','7,200 /µL','4,000–11,000','n'],['Platelets','2.4 lakh /µL','1.5–4.1','n']]},
 {ago:60,n:{en:'HbA1c and fasting glucose',hi:'HbA1c और फास्टिंग ग्लूकोज़',kn:'HbA1c ಮತ್ತು ಫಾಸ್ಟಿಂಗ್ ಗ್ಲೂಕೋಸ್',te:'HbA1c మరియు ఫాస్టింగ్ గ్లూకోజ్'},rows:[['HbA1c','6.4 %','< 5.7','h'],['Fasting glucose','112 mg/dL','70–99','h']]},
 {ago:125,n:{en:'Lipid profile',hi:'लिपिड प्रोफ़ाइल',kn:'ಲಿಪಿಡ್ ಪ್ರೊಫೈಲ್',te:'లిపిడ్ ప్రొఫైల్'},rows:[['Total cholesterol','212 mg/dL','< 200','h'],['LDL','134 mg/dL','< 100','h'],['HDL','52 mg/dL','> 40','n'],['Triglycerides','146 mg/dL','< 150','n']]},
 {ago:230,n:{en:'Thyroid profile',hi:'थायरॉइड प्रोफ़ाइल',kn:'ಥೈರಾಯ್ಡ್ ಪ್ರೊಫೈಲ್',te:'థైరాయిడ్ ప్రొఫైల్'},rows:[['TSH','3.1 µIU/mL','0.4–4.0','n'],['Free T4','1.2 ng/dL','0.8–1.8','n']]},
 {ago:310,n:{en:'Vitamin D and B12',hi:'विटामिन D और B12',kn:'ವಿಟಮಿನ್ D ಮತ್ತು B12',te:'విటమిన్ D మరియు B12'},rows:[['Vitamin D','18 ng/mL','30–100','l'],['Vitamin B12','340 pg/mL','200–900','n']]},
 {ago:400,n:{en:'Urine routine',hi:'मूत्र जाँच',kn:'ಮೂತ್ರ ಪರೀಕ್ಷೆ',te:'మూత్ర పరీక్ష'},rows:[['pH','6.0','5–8','n'],['Protein','Nil','Nil','n']]}
];
var RAD=[
 {ago:31,n:{en:'Chest X-ray',hi:'छाती का एक्स-रे',kn:'ಎದೆಯ ಎಕ್ಸ್-ರೇ',te:'ఛాతీ ఎక్స్-రే'},imp:{en:'Lungs are clear. Heart size is normal.',hi:'फेफड़े साफ़ हैं। हृदय का आकार सामान्य है।',kn:'ಶ್ವಾಸಕೋಶಗಳು ಸ್ಪಷ್ಟವಾಗಿವೆ. ಹೃದಯದ ಗಾತ್ರ ಸಾಮಾನ್ಯ.',te:'ఊపిరితిత్తులు స్పష్టంగా ఉన్నాయి. గుండె పరిమాణం సాధారణం.'}},
 {ago:97,n:{en:'Ultrasound abdomen',hi:'पेट का अल्ट्रासाउंड',kn:'ಹೊಟ್ಟೆಯ ಅಲ್ಟ್ರಾಸೌಂಡ್',te:'పొట్ట అల్ట్రాసౌండ్'},imp:{en:'Mild fatty change in the liver. No gallstones.',hi:'लिवर में हल्का फैटी बदलाव। पित्त पथरी नहीं।',kn:'ಯಕೃತ್ತಿನಲ್ಲಿ ಸ್ವಲ್ಪ ಕೊಬ್ಬಿನ ಬದಲಾವಣೆ. ಪಿತ್ತಕೋಶದಲ್ಲಿ ಕಲ್ಲುಗಳಿಲ್ಲ.',te:'కాలేయంలో స్వల్ప కొవ్వు మార్పు. పిత్తాశయ రాళ్లు లేవు.'}},
 {ago:172,n:{en:'MRI lumbar spine',hi:'एमआरआई कमर की रीढ़',kn:'ಎಂಆರ್‌ಐ ಸೊಂಟದ ಬೆನ್ನೆಲುಬು',te:'MRI నడుము వెన్నెముక'},imp:{en:'Mild disc bulge at L4-L5 without nerve compression.',hi:'L4-L5 पर हल्का डिस्क उभार, नस पर दबाव नहीं।',kn:'L4-L5 ನಲ್ಲಿ ಸ್ವಲ್ಪ ಡಿಸ್ಕ್ ಉಬ್ಬು, ನರಕ್ಕೆ ಒತ್ತಡವಿಲ್ಲ.',te:'L4-L5 వద్ద స్వల్ప డిస్క్ ఉబ్బు, నరంపై ఒత్తిడి లేదు.'}},
 {ago:260,n:{en:'CT brain',hi:'सीटी ब्रेन',kn:'ಸಿಟಿ ಮೆದುಳು',te:'CT మెదడు'},imp:{en:'No bleed or mass. Normal study.',hi:'रक्तस्राव या गाँठ नहीं। सामान्य जाँच।',kn:'ರಕ್ತಸ್ರಾವ ಅಥವಾ ಗಡ್ಡೆ ಇಲ್ಲ. ಸಾಮಾನ್ಯ ಪರೀಕ್ಷೆ.',te:'రక్తస్రావం లేదా గడ్డ లేదు. సాధారణ పరీక్ష.'}},
 {ago:340,n:{en:'X-ray right knee',hi:'दाएँ घुटने का एक्स-रे',kn:'ಬಲ ಮೊಣಕಾಲಿನ ಎಕ್ಸ್-ರೇ',te:'కుడి మోకాలి ఎక్స్-రే'},imp:{en:'Early joint space narrowing. No fracture.',hi:'जोड़ की जगह में शुरुआती कमी। फ्रैक्चर नहीं।',kn:'ಕೀಲಿನ ಜಾಗ ಸ್ವಲ್ಪ ಕಿರಿದಾಗಿದೆ. ಮುರಿತವಿಲ್ಲ.',te:'కీలు ఖాళీ ప్రారంభంగా తగ్గింది. ఫ్రాక్చర్ లేదు.'}},
 {ago:480,n:{en:'MRI whole abdomen',hi:'एमआरआई पूरा पेट',kn:'ಎಂಆರ್‌ಐ ಸಂಪೂರ್ಣ ಹೊಟ್ಟೆ',te:'MRI పూర్తి పొట్ట'},imp:{en:'Normal study.',hi:'सामान्य जाँच।',kn:'ಸಾಮಾನ್ಯ ಪರೀಕ್ಷೆ.',te:'సాధారణ పరీక్ష.'}}
];
function recDays(){return S.recPeriod===6?183:365;}
function recordsHtml(){
  var h='<h1 class="title">'+esc(t('rec_title'))+'</h1><div class="patient"><span class="avatar">AR</span><div class="grow"><b>Anita Rao</b><div class="small muted">'+esc(t('health_id'))+': HL-204518</div></div></div>';
  var tabs=[['rx','r_rx'],['lab','r_lab'],['rad','r_rad'],['alarm','r_alarm']];
  h+='<div class="row" style="margin-bottom:10px"><select id="period" class="inline" aria-label="Period"'+(S.recTab==='alarm'?' hidden':'')+'><option value="6"'+(S.recPeriod===6?' selected':'')+'>'+esc(t('m6'))+'</option><option value="12"'+(S.recPeriod===12?' selected':'')+'>'+esc(t('m12'))+'</option></select></div>';
  h+='<div class="tabs" role="tablist">'+tabs.map(function(x){return '<button class="tab" role="tab" aria-selected="'+(S.recTab===x[0])+'" data-act="recTab" data-a="'+x[0]+'">'+esc(t(x[1]))+'</button>';}).join('')+'</div>';
  if(S.recTab==='alarm')return h+alarmHtml();
  var src=S.recTab==='rx'?RX:S.recTab==='lab'?LAB:RAD;
  var items=src.map(function(r,i){return {r:r,i:i};}).filter(function(x){return x.r.ago<=recDays();});
  h+='<div class="small muted" style="margin:4px 0 10px"><b>'+esc(t('rec_count',{n:items.length}))+'</b></div>';
  if(!items.length)return h+'<div class="empty"><div class="ic">'+ic('records')+'</div>'+esc(t('no_records'))+'</div>';
  h+='<div class="list">'+items.map(function(x){var r=x.r;
    var title=S.recTab==='rx'?doc(r.doc).n:(r.n[S.lang]||r.n.en);
    var sub=S.recTab==='rx'?spName(doc(r.doc).sp):'CareBridge AI · HL-204518';
    var icn=S.recTab==='rx'?'rx':S.recTab==='lab'?'flask':'scan';
    return '<button class="card row" style="width:100%;text-align:left" data-act="rec" data-a="'+S.recTab+'" data-b="'+x.i+'"><span class="icon-btn">'+ic(icn,20)+'</span><span class="grow"><b>'+esc(title)+'</b><span class="small muted" style="display:block">'+esc(fmtDate(daysAgoIso(r.ago)))+' · '+esc(sub)+'</span>'+(S.recTab!=='rx'?'<span class="pill ok" style="margin-top:4px">'+esc(t('ready'))+'</span>':'')+'</span>'+ic('chev')+'</button>';}).join('')+'</div>';
  return h;
}
function recSheet(kind,i){
  var h='';
  if(kind==='rx'){var r=RX[i];h='<div class="small muted">'+esc(fmtDate(daysAgoIso(r.ago)))+' · '+esc(doc(r.doc).n)+' · '+esc(spName(doc(r.doc).sp))+'</div><div class="sec-head" style="margin-top:14px"><h2 class="sec">'+esc(t('medicines'))+'</h2></div><div class="list">'+r.meds.map(function(m){return '<div class="card row"><span class="icon-btn">'+ic('pill',18)+'</span><div class="grow"><b>'+esc(m[0])+'</b> <span class="muted">'+esc(m[1])+'</span><div class="small muted">'+esc(m[2][S.lang]||m[2].en)+'</div></div></div>';}).join('')+'</div>';return {title:t('r_rx'),html:h};}
  if(kind==='lab'){var l=LAB[i];h='<div class="small muted">'+esc(fmtDate(daysAgoIso(l.ago)))+'</div><div class="card" style="margin-top:12px"><div class="kv"><span class="h">'+esc(t('test'))+'</span><span class="h">'+esc(t('result'))+'</span><span class="h">'+esc(t('range'))+'</span>'+l.rows.map(function(r){var cls=r[3]==='n'?'ok':r[3]==='h'?'sos':'warn';return '<span>'+esc(r[0])+'</span><span><b>'+esc(r[1])+'</b> <span class="pill '+cls+'">'+esc(t(r[3]==='n'?'normal':r[3]==='h'?'high':'low'))+'</span></span><span class="muted">'+esc(r[2])+'</span>';}).join('')+'</div></div>';return {title:l.n[S.lang]||l.n.en,html:h};}
  var d=RAD[i];h='<div class="small muted">'+esc(fmtDate(daysAgoIso(d.ago)))+'</div><div class="card" style="margin-top:12px"><b>'+esc(t('impression'))+'</b><p style="margin:6px 0 0">'+esc(d.imp[S.lang]||d.imp.en)+'</p></div>';return {title:d.n[S.lang]||d.n.en,html:h};
}

/* alarms */
function alarmHtml(){
  var h='<div class="card" style="margin-bottom:12px"><b>'+esc(t('add_med'))+'</b>'+
  '<label class="f" for="al_name">'+esc(t('med_name'))+'</label><input id="al_name" type="text" placeholder="Paracetamol">'+
  '<div class="row" style="gap:10px"><div class="grow"><label class="f" for="al_dose">'+esc(t('dose'))+'</label><input id="al_dose" type="text" placeholder="500 mg"></div><div class="grow"><label class="f" for="al_time">'+esc(t('time'))+'</label><input id="al_time" type="time" value="09:00"></div></div>'+
  '<div class="row" style="margin-top:14px;gap:10px"><button class="btn grow" data-act="addalarm">'+ic('plus',18)+esc(t('save'))+'</button><button class="btn ghost" data-act="testalarm">'+ic('bell',18)+esc(t('test_alarm'))+'</button></div></div>';
  if(!S.alarms.length)h+='<div class="empty"><div class="ic">'+ic('pill')+'</div>'+esc(t('no_alarms'))+'</div>';
  else h+='<div class="list">'+S.alarms.slice().sort(function(a,b){return a.time<b.time?-1:1;}).map(function(a){return '<div class="card row"><div class="grow"><div class="bigtime">'+a.time+'</div><b>'+esc(a.name)+'</b> <span class="muted small">'+esc(a.dose)+' · '+esc(t('every_day'))+'</span></div><label class="switch"><input type="checkbox" data-act="togglealarm" data-a="'+a.id+'"'+(a.on?' checked':'')+' aria-label="'+esc(a.name)+'"><i></i></label><button class="icon-btn" data-act="delalarm" data-a="'+a.id+'" aria-label="'+esc(t('del'))+'">'+ic('trash',18)+'</button></div>';}).join('')+'</div>';
  h+='<div class="demo-note">'+esc(t('alarm_note'))+'</div>';
  return h;
}
var audio=null,beepTimer=null;
function ensureAudio(){try{if(!audio){var C=window.AudioContext||window.webkitAudioContext;if(C)audio=new C();}if(audio&&audio.state==='suspended')audio.resume();}catch(e){}}
function beep(){if(!audio)return;try{var o=audio.createOscillator(),g=audio.createGain();o.type='sine';o.frequency.value=880;g.gain.setValueAtTime(.0001,audio.currentTime);g.gain.exponentialRampToValueAtTime(.35,audio.currentTime+.02);g.gain.exponentialRampToValueAtTime(.0001,audio.currentTime+.4);o.connect(g);g.connect(audio.destination);o.start();o.stop(audio.currentTime+.42);}catch(e){}}
function startRing(a){
  S.ringing=a;ensureAudio();beep();clearInterval(beepTimer);beepTimer=setInterval(function(){beep();try{navigator.vibrate&&navigator.vibrate(200);}catch(e){}},900);
  openSheet(t('take_time'),'<div class="ring">'+ic('bell')+'</div><div style="text-align:center"><div class="bigtime">'+esc(a.time)+'</div><div style="font-size:18px;font-weight:700;margin-top:4px">'+esc(a.name)+'</div><div class="muted">'+esc(a.dose)+'</div></div><div class="row" style="margin-top:18px;gap:10px"><button class="btn ghost grow" data-act="snooze">'+esc(t('snooze'))+'</button><button class="btn grow" data-act="taken">'+ic('check',18)+esc(t('taken'))+'</button></div>',true);
}
function stopRing(){clearInterval(beepTimer);S.ringing=null;}
function tickAlarms(){
  var n=new Date(),hm=p2(n.getHours())+':'+p2(n.getMinutes()),day=isoDay(0);
  if(S.ringing)return;
  for(var i=0;i<S.alarms.length;i++){var a=S.alarms[i];
    if(a.snoozeUntil&&Date.now()>=a.snoozeUntil){a.snoozeUntil=0;save('alarms',S.alarms);startRing(a);return;}
    if(a.on&&a.time===hm&&a.last!==day){a.last=day;save('alarms',S.alarms);startRing(a);return;}
  }
}

/* profile */
function profileHtml(){
  return '<div class="patient" style="margin-bottom:16px"><span class="avatar" style="width:54px;height:54px;font-size:18px">AR</span><div class="grow"><b style="font-size:17px">Anita Rao</b><div class="small muted">'+esc(t('health_id'))+': HL-204518</div></div><span class="pill warn">'+esc(t('sample'))+'</span></div>'+
  '<div class="card kv" style="grid-template-columns:auto 1fr;margin-bottom:16px"><span class="muted">'+esc(t('blood'))+'</span><b>B+</b><span class="muted">'+esc(t('allergy'))+'</span><b>'+esc(t('pen'))+'</b></div>'+
  '<div class="list"><button class="card row" data-act="lang" style="width:100%;text-align:left"><span class="icon-btn">A/अ</span><span class="grow"><b>'+esc(t('language'))+'</b><span class="small muted" style="display:block">'+LANGS[S.lang].n+'</span></span>'+ic('chev')+'</button>'+
  '<button class="card row" data-act="alarmtab" style="width:100%;text-align:left"><span class="icon-btn">'+ic('pill',20)+'</span><span class="grow"><b>'+esc(t('r_alarm'))+'</b></span>'+ic('chev')+'</button></div>'+
  '<div class="sec-head"><h2 class="sec">'+esc(t('em_contacts'))+'</h2></div><div class="list"><div class="card row"><span class="avatar">VR</span><div class="grow"><b>Vivek Rao</b><div class="small muted">'+esc(t('spouse'))+'</div></div></div><div class="card row"><span class="avatar">SK</span><div class="grow"><b>Sowmya Kumar</b><div class="small muted">'+esc(t('sibling'))+'</div></div></div></div>';
}

/* ---------- sheet ---------- */
function openSheet(title,html,keep){
  var sh=document.getElementById('sheet');
  sh.innerHTML='<div class="grab"></div><div class="head"><h3>'+esc(title)+'</h3>'+(keep?'':'<button class="icon-btn" data-act="closesheet" aria-label="'+esc(t('close'))+'">'+ic('x',18)+'</button>')+'</div><div class="body">'+html+'</div>';
  document.getElementById('scrim').classList.add('on');sh.classList.add('on');
}
function closeSheet(){document.getElementById('sheet').classList.remove('on');document.getElementById('scrim').classList.remove('on');S.booking=null;if(S.ringing)stopRing();clearInterval(sosTimer);clearTimeout(connTimer);}

/* booking */
function slotOk(key,date,time){var s=key+date+time,h=0;for(var i=0;i<s.length;i++)h=(h*31+s.charCodeAt(i))>>>0;if(h%5===0)return false;if(date===isoDay(0)){var p=time.split(':');var n=new Date();if(+p[0]*60+ +p[1]<=n.getHours()*60+n.getMinutes())return false;}return true;}
var TIMES=['09:00','09:30','10:00','10:30','11:00','11:30','12:00','14:00','14:30','15:00','16:00','16:30','17:00','17:30','18:00'];
function openBooking(type,docId,spec){
  S.booking={type:type,doc:docId||null,spec:spec||null,scan:null,date:isoDay(0),time:null};renderBooking();
}
function renderBooking(){
  var B=S.booking;if(!B)return;var h='';
  if(B.type!=='radiology'){
    h+='<label class="f">'+esc(t('visit_type'))+'</label><div class="chips"><button class="chipx" data-act="btype" data-a="inperson" aria-pressed="'+(B.type==='inperson')+'">'+esc(t('t_inperson'))+'</button><button class="chipx" data-act="btype" data-a="video" aria-pressed="'+(B.type==='video')+'">'+esc(t('svc_video'))+'</button></div>';
    h+='<label class="f">'+esc(t('choose_doc'))+'</label>';
    if(!B.spec&&!B.doc){h+='<div class="tabs">'+SP.map(function(s){return '<button class="tab" data-act="bspec" data-a="'+s.id+'" aria-selected="false">'+esc(s.n[S.lang]||s.n.en)+'</button>';}).join('')+'</div>';}
    else{
      var sp=B.spec||doc(B.doc).sp;
      var ds=DOCS.filter(function(d){return d.sp===sp;});
      h+='<div class="small muted" style="margin-bottom:8px">'+esc(spName(sp))+'</div>'+ds.map(function(d){return '<button class="opt" data-act="bdoc" data-a="'+d.id+'" aria-pressed="'+(B.doc===d.id)+'"><span class="avatar">'+esc(ini(d.n))+'</span><span class="grow"><b>'+esc(d.n)+'</b><span class="small muted" style="display:block">'+esc(t('yrs',{n:d.y}))+' · '+esc(t('fee'))+' ₹'+d.f+'</span></span></button>';}).join('');
    }
  }else{
    h+='<label class="f">'+esc(t('choose_scan'))+'</label><div class="chips">'+SCANS.map(function(s){return '<button class="chipx" data-act="bscan" data-a="'+s.id+'" aria-pressed="'+(B.scan===s.id)+'">'+esc(t(s.k))+'</button>';}).join('')+'</div>';
  }
  var key=B.type==='radiology'?(B.scan||'x'):(B.doc||'x');
  var ready=(B.type==='radiology'?B.scan:B.doc);
  if(ready){
    h+='<label class="f">'+esc(t('choose_date'))+'</label><div class="chips">';
    for(var i=0;i<7;i++){var iso=isoDay(i),p=iso.split('-'),d=new Date(+p[0],+p[1]-1,+p[2]);var lab=i===0?t('today'):i===1?t('tomorrow'):d.toLocaleDateString(LANGS[S.lang].loc,{weekday:'short',day:'numeric',month:'short'});h+='<button class="chipx" data-act="bdate" data-a="'+iso+'" aria-pressed="'+(B.date===iso)+'">'+esc(lab)+'</button>';}
    h+='</div><label class="f">'+esc(t('choose_time'))+'</label><div class="chips">'+TIMES.map(function(tm){return '<button class="chipx" data-act="btime" data-a="'+tm+'" aria-pressed="'+(B.time===tm)+'"'+(slotOk(key,B.date,tm)?'':' disabled')+'>'+tm+'</button>';}).join('')+'</div>';
    h+='<button class="btn block" style="margin-top:18px" data-act="confirm"'+(B.time?'':' disabled')+'>'+esc(t('confirm'))+'</button>';
  }
  var title=t(B.type==='radiology'?'svc_radiology':'book_appt');
  var sh=document.getElementById('sheet');var sc=sh.querySelector('.body');var top=sc?sc.scrollTop:0;
  openSheet(title,h);var nb=sh.querySelector('.body');if(nb)nb.scrollTop=top;
}

/* sos */
var sosTimer=null,connTimer=null;
function startSos(){
  var n=5;
  function draw(){openSheet(t('sos_title'),'<div style="text-align:center"><div class="countdown">'+n+'</div><b>'+esc(t('sos_count',{n:n}))+'</b></div><div class="row" style="margin-top:16px;gap:10px"><button class="btn line grow" data-act="closesheet">'+esc(t('cancel'))+'</button><button class="btn danger grow" data-act="sossend">'+esc(t('send_now'))+'</button></div>',true);}
  draw();clearInterval(sosTimer);
  sosTimer=setInterval(function(){n--;if(n<=0){clearInterval(sosTimer);sosSent();}else draw();},1000);
}
function sosSent(){
  clearInterval(sosTimer);
  var h=here();
  openSheet(t('sos_sent'),'<div class="list"><div class="card row"><span class="icon-btn" style="background:var(--ok-soft);color:var(--ok)">'+ic('check',18)+'</span><b>'+esc(t('contacts_notified'))+'</b></div><div class="card row"><span class="icon-btn" style="background:var(--ok-soft);color:var(--ok)">'+ic('pin',18)+'</span><div class="grow"><b>'+esc(t('loc_shared'))+'</b><div class="small muted">'+h.lat.toFixed(4)+', '+h.lng.toFixed(4)+'</div></div></div><div class="card row"><span class="icon-btn sos">'+ic('phone',18)+'</span><div class="grow"><b>'+esc(t('amb'))+' 108 · '+esc(t('natl'))+' 112</b></div></div></div><div class="demo-note">'+esc(t('sos_demo'))+'</div><button class="btn block" style="margin-top:14px" data-act="closesheet">'+esc(t('close'))+'</button>');
}

/* ---------- render ---------- */
function renderScreen(){
  var m=document.getElementById('screen');var st=m.scrollTop;
  var h=S.tab==='home'?homeHtml():S.tab==='appts'?apptsHtml():S.tab==='em'?emergencyHtml():S.tab==='rec'?recordsHtml():profileHtml();
  m.innerHTML=h;m.scrollTop=st;
  var cs=document.getElementById('citySel');if(cs)cs.addEventListener('change',function(){S.city=cs.value;S.pos=null;renderAll();});
  var pe=document.getElementById('period');if(pe)pe.addEventListener('change',function(){S.recPeriod=+pe.value;renderScreen();});
}
function renderAll(){document.documentElement.lang=S.lang;renderTop();renderScreen();renderNav();}
function go(tab){S.tab=tab;if(tab!=='home')S.q='';document.getElementById('screen').scrollTop=0;renderAll();}

/* ---------- events ---------- */
document.addEventListener('pointerdown',ensureAudio,{once:true});
document.getElementById('scrim').addEventListener('click',function(){if(!S.ringing)closeSheet();});
document.addEventListener('keydown',function(e){if(e.key==='Escape'&&!S.ringing)closeSheet();});
document.addEventListener('change',function(e){var el=e.target.closest('[data-act="togglealarm"]');if(el){var a=S.alarms.filter(function(x){return x.id==+el.dataset.a;})[0];if(a){a.on=el.checked;save('alarms',S.alarms);if(S.tab==='home')renderScreen();}}});
document.addEventListener('click',function(e){
  var el=e.target.closest('[data-act]');if(!el||el.type==='checkbox')return;
  var act=el.dataset.act,a=el.dataset.a,b=el.dataset.b,B=S.booking;
  switch(act){
    case 'nav':go(a);break;
    case 'lang':openSheet(t('lang_title'),Object.keys(LANGS).map(function(k){return '<button class="opt" data-act="setlang" data-a="'+k+'" aria-pressed="'+(S.lang===k)+'"><span class="grow"><b style="font-size:16px">'+LANGS[k].n+'</b></span>'+(S.lang===k?ic('check',18):'')+'</button>';}).join(''));break;
    case 'setlang':S.lang=a;save('lang',a);closeSheet();renderAll();toast(t('lang_set'));break;
    case 'closesheet':closeSheet();break;
    case 'sos':startSos();break;
    case 'sossend':sosSent();break;
    case 'gps':
      if(!navigator.geolocation){toast(t('gps_fail'));break;}
      try{navigator.geolocation.getCurrentPosition(function(p){S.pos={lat:p.coords.latitude,lng:p.coords.longitude};renderAll();},function(){toast(t('gps_fail'));},{timeout:6000});}catch(err){toast(t('gps_fail'));}
      break;
    case 'callhosp':toast(t('call_demo'));break;
    case 'spec':S.q='';openBooking('inperson',null,a);break;
    case 'book':openBooking(a==='now'?'inperson':a,b?+b:null,null);break;
    case 'nowlist':openSheet(t('svc_now'),docNowHtml());break;
    case 'consult':{
      var d=doc(+a);openSheet(t('svc_now'),'<div style="text-align:center"><div class="spin"></div><b>'+esc(t('connecting',{name:d.n}))+'</b></div>',true);
      clearTimeout(connTimer);connTimer=setTimeout(function(){openSheet(t('svc_now'),'<div style="text-align:center"><span class="avatar" style="width:72px;height:72px;font-size:24px;margin:0 auto 10px">'+esc(ini(d.n))+'</span><b style="font-size:16px">'+esc(t('connected',{name:d.n}))+'</b><div class="muted small">'+esc(spName(d.sp))+'</div></div><button class="btn danger block" style="margin-top:16px" data-act="endcall" data-a="'+d.id+'">'+esc(t('end_call'))+'</button>',true);},2500);
      break;}
    case 'endcall':{var n=new Date();S.appts.push({id:Date.now(),type:'now',doc:+a,date:isoDay(0),time:p2(n.getHours())+':'+p2(Math.max(0,n.getMinutes()-1))});save('appts',S.appts);closeSheet();S.apptTab='now';go('appts');toast(t('completed'));break;}
    case 'apptTab':S.apptTab=a;renderScreen();break;
    case 'cancelappt':S.appts=S.appts.filter(function(x){return x.id!=+a;});save('appts',S.appts);renderScreen();toast(t('cancelled'));break;
    case 'btype':B.type=a;renderBooking();break;
    case 'bspec':B.spec=a;renderBooking();break;
    case 'bdoc':B.doc=+a;B.time=null;renderBooking();break;
    case 'bscan':B.scan=a;B.time=null;renderBooking();break;
    case 'bdate':B.date=a;B.time=null;renderBooking();break;
    case 'btime':B.time=a;renderBooking();break;
    case 'confirm':{
      var ap={id:Date.now(),type:B.type,date:B.date,time:B.time};if(B.type==='radiology')ap.scan=B.scan;else ap.doc=B.doc;
      S.appts.push(ap);save('appts',S.appts);var ty=B.type;closeSheet();S.apptTab=ty;go('appts');toast(t('booked'));break;}
    case 'recTab':S.recTab=a;renderScreen();break;
    case 'rec':{var r=recSheet(a,+b);openSheet(r.title,r.html);break;}
    case 'alarmtab':S.recTab='alarm';closeSheet();go('rec');break;
    case 'addalarm':{
      var nm=document.getElementById('al_name').value.trim(),ds=document.getElementById('al_dose').value.trim(),tm=document.getElementById('al_time').value;
      if(!nm||!tm){document.getElementById(nm?'al_time':'al_name').focus();break;}
      S.alarms.push({id:Date.now(),name:nm,dose:ds,time:tm,on:true,last:''});save('alarms',S.alarms);renderScreen();toast(t('saved'));break;}
    case 'delalarm':S.alarms=S.alarms.filter(function(x){return x.id!=+a;});save('alarms',S.alarms);renderScreen();break;
    case 'testalarm':startRing({id:0,name:(document.getElementById('al_name').value.trim()||'Paracetamol'),dose:(document.getElementById('al_dose').value.trim()||'500 mg'),time:(function(){var n=new Date();return p2(n.getHours())+':'+p2(n.getMinutes());})()});break;
    case 'taken':closeSheet();toast(t('taken'));break;
    case 'snooze':{var ra=S.ringing;if(ra&&ra.id){var al=S.alarms.filter(function(x){return x.id===ra.id;})[0];if(al){al.snoozeUntil=Date.now()+5*60000;save('alarms',S.alarms);}}closeSheet();toast(t('snooze'));break;}
  }
});

setInterval(tickAlarms,1000);
renderAll();
})();
</script>

</body></html>
)CAREBRIDGE_HTML";
