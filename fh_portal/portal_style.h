#pragma once

// Styles shared by the devices' configuration pages. Put this in the page's <head>.
// It's inline, as there's no internet access from the captive portal.
//
//  <section>           a card
//  .net                labelled text inputs, with .row to put a button alongside one
//  .status .ok/.bad    a coloured banner
//  .note               small print
//  table.stack         shown as a list on a phone, with td[data-label] labelling a value
//  div.scroll          holds a wide table, which scrolls sideways on a phone
static const char PORTAL_STYLE[] = R"(<style>
:root { color-scheme: light dark; --bg: #f2f4f7; --card: #fff; --text: #1d2530; --muted: #667080; --line: #dde2e8; --accent: #1763b8; --ok: #18794e; --okbg: #e3f5ea; --bad: #b42318; --badbg: #fdecea; }
@media (prefers-color-scheme: dark) { :root { --bg: #12161c; --card: #1c222b; --text: #e5e9ef; --muted: #98a3b3; --line: #343d4a; --accent: #3b82d6; --ok: #6fd6a0; --okbg: #16372a; --bad: #ff9c92; --badbg: #43201e; } }
* { box-sizing: border-box; font-family: system-ui, sans-serif; }
body { margin: 0 auto; padding: 1em; max-width: 50em; background: var(--bg); color: var(--text); line-height: 1.45; }
h1 { font-size: 1.4em; margin: 0.3em 0 0.8em; }
h2 { font-size: 1.1em; margin: 0 0 0.7em; }
h3 { font-size: 0.95em; margin: 1.2em 0 0.4em; }
section { background: var(--card); border: 1px solid var(--line); border-radius: 10px; padding: 1em; margin-bottom: 1em; }
button { display: block; margin: 0.6em 0; padding: 0.6em 1em; font-size: 1em; border: 0; border-radius: 7px; background: var(--accent); color: #fff; cursor: pointer; }
button:disabled { opacity: 0.6; }
label { display: block; padding: 0.45em 0; cursor: pointer; }
input[type=radio], input[type=checkbox] { width: 1.2em; height: 1.2em; margin: 0 0.6em 0 0; vertical-align: -0.2em; accent-color: var(--accent); }
.net input { display: block; width: 100%; margin-top: 0.2em; padding: 0.55em; font-size: 1em; border: 1px solid var(--line); border-radius: 7px; background: var(--bg); color: var(--text); }
.row { display: flex; align-items: flex-end; gap: 0.5em; }
.row label { flex: 1; }
.row button { margin: 0.45em 0; }
.status { margin: 0; padding: 0.7em 0.9em; border-radius: 7px; font-weight: 600; }
.ok { background: var(--okbg); color: var(--ok); }
.bad { background: var(--badbg); color: var(--bad); }
.note { color: var(--muted); font-size: 0.85em; margin: 0.8em 0 0; }
table { width: 100%; border-collapse: collapse; font-size: 0.88em; }
td, th { text-align: left; padding: 0.5em 0.8em 0.5em 0; vertical-align: top; border-top: 1px solid var(--line); }
th { color: var(--muted); font-weight: 600; border: 0; }
.scroll { overflow-x: auto; }
.scroll td, .scroll th { white-space: nowrap; }
td button { margin: 0; padding: 0.3em 0.6em; }
#scan_overlay > div { background: var(--card) !important; }
#scan_overlay > div > div { border-color: var(--line) !important; }
@media (max-width: 34em) {
  .stack tr { display: block; padding: 0.5em 0; border-top: 1px solid var(--line); }
  .stack tr:first-child { display: none; }
  .stack td { display: block; padding: 0.1em 0; border: 0; }
  .stack td:empty { display: none; }
  .stack td:first-child { color: var(--muted); }
  .stack td[data-label]::before { content: attr(data-label) ': '; color: var(--muted); }
}
</style>
)";
