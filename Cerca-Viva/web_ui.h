// ©Miguel de Sousa Periard.
#pragma once
#include <Arduino.h>

// Cerca Viva — Refined Light/Dark Web UI with Vector Branding, SVG Donuts & Brand Badges
static const char WEB_UI_HTML[] PROGMEM = R"rawliteral(<!DOCTYPE html>
<html lang="pt-BR">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width,initial-scale=1.0,viewport-fit=cover">
<title>Cerca Viva — Proteção DNS &amp; Controle Parental</title>
<link rel="icon" type="image/png" href="/logo-icon.svg">
<script>(function(){try{var t=localStorage.getItem('cercaviva_theme');if(!t&&window.matchMedia&&window.matchMedia('(prefers-color-scheme:dark)').matches)t='dark';if(t==='dark')document.documentElement.setAttribute('data-theme','dark');}catch(e){}})();</script>
<style>
:root{
  --bg:#F5FAFF;
  --surface:#ffffff;
  --surface-2:#F8FBFF;
  --border:rgba(15,23,42,.08);
  --border-strong:rgba(15,23,42,.15);
  --primary:#1F6FEB;
  --primary-light:#03ADFB;
  --primary-soft:rgba(31,111,235,.12);
  --primary-hover:#1557B0;
  --text:#0A2A4D;
  --muted:#606f66;
  --danger:#d94141;
  --danger-soft:rgba(217,65,65,.11);
  --success:#1f8a52;
  --success-soft:rgba(31,138,82,.12);
  --warn:#c67d10;
  --warn-soft:rgba(198,125,16,.13);
  --purple:#6c5ce7;
  --purple-soft:rgba(108,92,231,.12);
  --blue:#1d6fa5;
  --blue-soft:rgba(29,111,165,.12);
  --radius:16px;
  --shadow:0 1px 2px rgba(15,23,42,.04),0 6px 18px rgba(15,23,42,.04);
  --shadow-lg:0 12px 32px rgba(15,23,42,.10);
  --sidebar-w:252px;
  --tip-bg:#0A2A4D;
  --tip-fg:#ffffff;
  --track:#e6ece8;
}
[data-theme="dark"]{
  --bg:#061525;
  --surface:#0A2A4D;
  --surface-2:#1b241f;
  --border:rgba(255,255,255,.08);
  --border-strong:rgba(255,255,255,.16);
  --primary:#03ADFB;
  --primary-light:#38C5FF;
  --primary-soft:rgba(31,111,235,.15);
  --primary-hover:#38C5FF;
  --text:#F5FAFF;
  --muted:#8AA0B8;
  --danger:#f06565;
  --danger-soft:rgba(240,101,101,.16);
  --success:#45c482;
  --success-soft:rgba(69,196,130,.15);
  --warn:#f0a93b;
  --warn-soft:rgba(240,169,59,.16);
  --purple:#9b8ef5;
  --purple-soft:rgba(155,142,245,.16);
  --blue:#63b3ed;
  --blue-soft:rgba(99,179,237,.16);
  --shadow:0 1px 2px rgba(0,0,0,.25),0 8px 22px rgba(0,0,0,.22);
  --shadow-lg:0 16px 40px rgba(0,0,0,.45);
  --tip-bg:#F5FAFF;
  --tip-fg:#0A2A4D;
  --track:rgba(255,255,255,.09);
}
*{box-sizing:border-box;margin:0;padding:0}
body{font-family:-apple-system,BlinkMacSystemFont,"Segoe UI",Roboto,Helvetica,Arial,sans-serif;background:var(--bg);color:var(--text);line-height:1.5;min-height:100vh;-webkit-font-smoothing:antialiased;transition:background .2s,color .2s}
button,input,select,textarea{font-family:inherit;font-size:14px}
.hidden{display:none!important}
.mono{font-family:ui-monospace,SFMono-Regular,Menlo,Consolas,monospace;font-size:12.5px}
.tnum{font-variant-numeric:tabular-nums}

@keyframes fadeUp{from{opacity:0;transform:translateY(5px)}to{opacity:1;transform:translateY(0)}}
@keyframes pulseRing{0%{box-shadow:0 0 0 0 rgba(94,163,102,.48)}70%{box-shadow:0 0 0 8px rgba(94,163,102,0)}100%{box-shadow:0 0 0 0 rgba(94,163,102,0)}}
@keyframes shimmer{0%{opacity:.45}50%{opacity:.9}100%{opacity:.45}}
.tab-anim{animation:fadeUp .18s ease-out}
.sk{display:inline-block;min-width:60px;height:1em;border-radius:6px;background:var(--track);animation:shimmer 1.2s infinite;vertical-align:middle}

/* Inline Vector Brand Lockup */
.brand-lock{display:inline-flex;align-items:center;gap:9px;text-decoration:none;color:var(--text);user-select:none}
.brand-lock svg{height:38px;width:38px;flex-shrink:0}
.brand-lock.lg svg{height:52px;width:52px}
.brand-lock.sm svg{height:28px;width:28px}
.brand-word{display:flex;flex-direction:column;line-height:1.02;font-weight:800;letter-spacing:-.03em;text-align:left}
.brand-word .bw-top{font-size:17px;color:var(--text)}
.brand-word .bw-bot{font-size:18px;color:var(--primary-light)}
.brand-lock.lg .bw-top{font-size:23px}
.brand-lock.lg .bw-bot{font-size:24px}
.brand-lock.sm .bw-top{font-size:13.5px}
.brand-lock.sm .bw-bot{font-size:14px}

/* Buttons */
.btn{display:inline-flex;align-items:center;justify-content:center;gap:7px;padding:9px 16px;border-radius:11px;border:1px solid transparent;font-weight:600;cursor:pointer;transition:.16s all;white-space:nowrap}
.btn svg{width:16px;height:16px;flex-shrink:0}
.btn-primary{background:linear-gradient(135deg,#1F6FEB,#1F6FEB);color:#fff;box-shadow:0 2px 10px rgba(68,129,75,.28)}
.btn-primary:hover{filter:brightness(1.06);transform:translateY(-1px)}
.btn-outline{background:var(--surface);color:var(--text);border-color:var(--border-strong)}
.btn-outline:hover{background:var(--surface-2);border-color:var(--primary-light);color:var(--primary)}
.btn-danger{background:var(--danger-soft);color:var(--danger);border-color:rgba(217,65,65,.24)}
.btn-danger:hover{filter:brightness(.96)}
.btn-success{background:var(--success-soft);color:var(--success);border-color:rgba(31,138,82,.26)}
.btn-ghost{background:transparent;color:var(--muted);padding:7px 10px}
.btn-ghost:hover{background:var(--primary-soft);color:var(--primary)}
.btn-icon{width:36px;height:36px;padding:0;border-radius:10px;border:1px solid var(--border);background:var(--surface);color:var(--muted);display:inline-flex;align-items:center;justify-content:center;cursor:pointer;transition:.15s all}
.btn-icon:hover{color:var(--primary);border-color:var(--primary-light);background:var(--primary-soft)}
.btn-icon.active{color:var(--primary);border-color:var(--primary-light);background:var(--primary-soft)}
.btn-icon svg{width:17px;height:17px}
.btn-sm{padding:6px 11px;font-size:12.5px;border-radius:9px}
.btn:disabled{opacity:.55;cursor:not-allowed;transform:none}

/* Inputs */
.field{margin-bottom:14px}
.field label{display:block;font-size:12.5px;font-weight:600;color:var(--text);margin-bottom:5px}
.field small{display:block;font-size:12px;color:var(--muted);margin-top:4px;line-height:1.4}
input[type=text],input[type=password],input[type=number],input[type=url],select,textarea{
  width:100%;padding:10px 13px;border:1px solid var(--border-strong);border-radius:11px;background:var(--surface);color:var(--text);outline:none;transition:.15s border-color,.15s box-shadow
}
input:focus,select:focus,textarea:focus{border-color:var(--primary-light);box-shadow:0 0 0 3px var(--primary-soft)}

/* Auth & Setup Wizard */
.auth-wrap{min-height:100vh;display:flex;align-items:center;justify-content:center;padding:20px;background:radial-gradient(circle at 80% 10%,var(--primary-soft) 0%,var(--bg) 52%)}
.auth-card{width:100%;max-width:480px;background:var(--surface);border:1px solid var(--border);border-radius:22px;box-shadow:var(--shadow-lg);padding:32px;position:relative}
.auth-theme{position:absolute;top:16px;right:16px}
.brand-logo-wrap{display:flex;flex-direction:column;align-items:center;text-align:center;margin-bottom:22px;gap:8px}
.brand-sub{font-size:12.5px;color:var(--muted)}

.stepper{display:flex;gap:8px;margin-bottom:20px}
.step-pill{flex:1;text-align:center;padding:8px 6px;border-radius:10px;background:var(--surface-2);border:1px solid var(--border);font-size:12px;font-weight:700;color:var(--muted)}
.step-pill.active{background:var(--primary-soft);border-color:var(--primary-light);color:var(--primary)}
.step-pill.done{background:var(--success-soft);border-color:rgba(31,138,82,.35);color:var(--success)}

.wifi-list{max-height:210px;overflow-y:auto;border:1px solid var(--border-strong);border-radius:12px;margin-bottom:13px;background:var(--surface-2)}
.wifi-item{display:flex;align-items:center;justify-content:space-between;padding:11px 14px;border-bottom:1px solid var(--border);cursor:pointer;transition:.12s background}
.wifi-item:last-child{border-bottom:none}
.wifi-item:hover{background:var(--primary-soft)}
.wifi-item.selected{background:var(--primary-soft);color:var(--primary);font-weight:700}
.wifi-meta{display:flex;align-items:center;gap:8px;font-size:12px;color:var(--muted)}
.sig-bars{display:inline-flex;align-items:flex-end;gap:2px;height:14px}
.sig-bars span{width:3px;border-radius:2px;background:var(--track)}
.sig-bars span.on{background:var(--primary-light)}

/* App Shell: Desktop Sidebar + Mobile Bottom Nav (5 items) */
.app-shell{display:flex;min-height:100vh}
.sidebar{width:var(--sidebar-w);background:var(--surface);border-right:1px solid var(--border);display:flex;flex-direction:column;position:fixed;top:0;bottom:0;left:0;z-index:30;padding:18px 14px}
.sb-brand{display:flex;align-items:center;justify-content:space-between;padding:2px 6px 16px;border-bottom:1px solid var(--border);margin-bottom:14px}
.sb-nav{flex:1;display:flex;flex-direction:column;gap:3px;overflow-y:auto}
.sb-item{display:flex;align-items:center;gap:11px;padding:10px 13px;border-radius:11px;font-size:13.5px;font-weight:600;color:var(--muted);cursor:pointer;transition:.15s all;border:none;background:transparent;width:100%;text-align:left}
.sb-item svg{width:18px;height:18px;flex-shrink:0}
.sb-item:hover{background:var(--surface-2);color:var(--text)}
.sb-item.active{background:var(--primary-soft);color:var(--primary);font-weight:700}
.sb-foot{border-top:1px solid var(--border);padding-top:14px;margin-top:10px;display:flex;flex-direction:column;gap:8px}
.sb-ip-box{background:var(--surface-2);border:1px solid var(--border);border-radius:11px;padding:9px 11px;display:flex;align-items:center;justify-content:space-between;gap:6px;cursor:pointer;transition:.15s all}
.sb-ip-box:hover{border-color:var(--primary-light);background:var(--primary-soft)}

.main-area{flex:1;margin-left:var(--sidebar-w);min-width:0;display:flex;flex-direction:column}
.mobile-bar{display:none;background:var(--surface);border-bottom:1px solid var(--border);padding:10px 14px;align-items:center;justify-content:space-between;position:sticky;top:0;z-index:25}
.bottom-nav{display:none;position:fixed;bottom:0;left:0;right:0;background:var(--surface);border-top:1px solid var(--border);z-index:35;padding:6px 6px calc(6px + env(safe-area-inset-bottom));box-shadow:0 -4px 20px rgba(0,0,0,.07)}
.bn-item{flex:1;display:flex;flex-direction:column;align-items:center;gap:3px;border:none;background:transparent;color:var(--muted);font-size:10.5px;font-weight:700;padding:5px 2px;cursor:pointer;border-radius:10px;transition:.15s all}
.bn-item svg{width:20px;height:20px}
.bn-item.active{color:var(--primary);background:var(--primary-soft)}

.container{max-width:1120px;width:100%;margin:0 auto;padding:24px 24px 90px}
@media(max-width:900px){
  .sidebar{display:none}
  .main-area{margin-left:0}
  .mobile-bar{display:flex}
  .bottom-nav{display:flex}
  .container{padding:16px 14px 96px}
}

/* Hero Protection Card */
.hero-card{background:var(--surface);border:1px solid var(--border);border-left:4px solid var(--primary-light);border-radius:18px;padding:20px 22px;box-shadow:var(--shadow);margin-bottom:20px;display:flex;align-items:center;justify-content:space-between;gap:18px;flex-wrap:wrap;position:relative}
.hero-card.paused{border-left-color:var(--warn)}
.hero-card.off{border-left-color:var(--danger)}
.hero-left{display:flex;align-items:center;gap:16px;min-width:240px;flex:1}
.hero-shield{width:56px;height:56px;border-radius:15px;background:var(--primary-soft);border:1px solid var(--border);display:flex;align-items:center;justify-content:center;flex-shrink:0;padding:9px;position:relative}
.hero-card.paused .hero-shield{background:var(--warn-soft)}
.hero-card.off .hero-shield{background:var(--danger-soft)}
.hero-shield svg{width:100%;height:100%}
.pulse-dot{width:9px;height:9px;border-radius:999px;background:var(--primary-light);display:inline-block;margin-right:8px;vertical-align:middle;animation:pulseRing 2.2s infinite}
.hero-card.paused .pulse-dot{background:var(--warn);animation:none}
.hero-card.off .pulse-dot{background:var(--danger);animation:none}
.hero-title{font-size:19px;font-weight:800;color:var(--text);letter-spacing:-.025em;display:flex;align-items:center}
.hero-sub{font-size:13.5px;color:var(--muted);margin-top:3px}
.hero-actions{display:flex;align-items:center;gap:9px;flex-wrap:wrap}

/* Custom Protection Popover Menu */
.prot-wrap{position:relative}
.prot-btn{display:inline-flex;align-items:center;gap:8px;padding:8px 13px;border-radius:11px;border:1px solid var(--border-strong);background:var(--surface-2);color:var(--text);font-size:13px;font-weight:700;cursor:pointer;transition:.15s all}
.prot-btn:hover{border-color:var(--primary-light)}
.prot-btn .pdot{width:8px;height:8px;border-radius:999px;background:var(--primary-light)}
.prot-btn.paused .pdot{background:var(--warn)}
.prot-btn.off .pdot{background:var(--danger)}
.prot-menu{position:absolute;right:0;top:calc(100% + 6px);min-width:210px;background:var(--surface);border:1px solid var(--border-strong);border-radius:13px;padding:5px;box-shadow:var(--shadow-lg);z-index:40}
.prot-opt{width:100%;display:flex;align-items:center;gap:9px;padding:9px 11px;border:none;background:transparent;color:var(--text);font-size:13px;font-weight:600;border-radius:8px;cursor:pointer;text-align:left;transition:.12s background}
.prot-opt:hover{background:var(--surface-2)}
.prot-opt.active{background:var(--primary-soft);color:var(--primary);font-weight:700}
.prot-opt .pdot{width:8px;height:8px;border-radius:999px;flex-shrink:0}

/* Grids & Cards */
.grid-4{display:grid;grid-template-columns:repeat(4,1fr);gap:14px;margin-bottom:18px}
.grid-3{display:grid;grid-template-columns:repeat(3,1fr);gap:15px;margin-bottom:18px}
.grid-2{display:grid;grid-template-columns:repeat(2,1fr);gap:15px;margin-bottom:18px}
@media(max-width:1080px){.grid-4{grid-template-columns:repeat(2,1fr)}.grid-3{grid-template-columns:1fr}}
@media(max-width:680px){.grid-4,.grid-2{grid-template-columns:1fr}}

.card{background:var(--surface);border:1px solid var(--border);border-radius:var(--radius);padding:20px;box-shadow:var(--shadow);margin-bottom:18px}
.grid-4 .card,.grid-3 .card,.grid-2 .card{margin-bottom:0}
.card-head{display:flex;align-items:flex-start;justify-content:space-between;gap:12px;margin-bottom:14px;flex-wrap:wrap}
.card-title{font-size:15.5px;font-weight:700;color:var(--text);display:flex;align-items:center;gap:8px;letter-spacing:-.015em}
.card-sub{font-size:12.5px;color:var(--muted);margin-top:2px;line-height:1.45}

.page-head{display:flex;align-items:center;justify-content:space-between;gap:12px;margin-bottom:18px;flex-wrap:wrap}
.page-title{font-size:22px;font-weight:800;color:var(--text);letter-spacing:-.03em}
.page-sub{font-size:13px;color:var(--muted);margin-top:2px}

/* KPI */
.kpi{position:relative;overflow:hidden;padding:18px;transition:.16s transform,.16s border-color}
.kpi:hover{transform:translateY(-1px);border-color:var(--border-strong)}
.kpi-top{display:flex;align-items:center;justify-content:space-between;margin-bottom:10px}
.kpi-icon{width:34px;height:34px;border-radius:10px;background:var(--primary-soft);color:var(--primary);display:flex;align-items:center;justify-content:center}
.kpi-icon.red{background:var(--danger-soft);color:var(--danger)}
.kpi-icon.green{background:var(--success-soft);color:var(--success)}
.kpi-icon.purple{background:var(--purple-soft);color:var(--purple)}
.kpi-icon svg{width:17px;height:17px}
.kpi-label{font-size:12px;font-weight:600;color:var(--muted)}
.kpi-val{font-size:27px;font-weight:800;color:var(--text);line-height:1.12;margin-bottom:6px;letter-spacing:-.03em}
.kpi-sub{font-size:12px;color:var(--muted);display:flex;align-items:center;gap:6px;flex-wrap:wrap}
.kpi-mini-bar{height:4px;border-radius:999px;background:var(--track);overflow:hidden;margin-top:9px}
.kpi-mini-fill{height:100%;background:var(--danger);border-radius:999px;transition:.35s width}

/* Badges */
.badge{display:inline-flex;align-items:center;gap:4px;padding:3px 9px;border-radius:999px;font-size:11.5px;font-weight:700;white-space:nowrap}
.b-green{background:var(--primary-soft);color:var(--primary)}
.b-ok{background:var(--success-soft);color:var(--success)}
.b-red{background:var(--danger-soft);color:var(--danger)}
.b-purple{background:var(--purple-soft);color:var(--purple)}
.b-warn{background:var(--warn-soft);color:var(--warn)}
.b-muted{background:var(--track);color:var(--muted)}
.b-blue{background:var(--blue-soft);color:var(--blue)}

/* Subtabs & Segmented Selector */
.subtabs{display:inline-flex;background:var(--surface-2);border:1px solid var(--border);border-radius:11px;padding:3px;gap:3px;flex-wrap:wrap}
.subtab{padding:6px 12px;border-radius:8px;font-size:12.5px;font-weight:700;color:var(--muted);cursor:pointer;border:none;background:transparent;transition:.15s all}
.subtab:hover{color:var(--text)}
.subtab.active{background:var(--primary);color:#fff;box-shadow:0 2px 6px rgba(68,129,75,.25)}

.seg-3{display:grid;grid-template-columns:repeat(3,1fr);gap:10px;margin:12px 0}
@media(max-width:600px){.seg-3{grid-template-columns:1fr}}
.seg-opt{border:1px solid var(--border-strong);border-radius:13px;padding:13px 14px;background:var(--surface-2);cursor:pointer;text-align:left;transition:.16s all}
.seg-opt:hover{border-color:var(--primary-light);background:var(--surface)}
.seg-opt.active{border-color:var(--primary);background:var(--primary-soft);box-shadow:0 0 0 2px var(--primary-soft)}
.seg-opt-t{font-size:14px;font-weight:800;color:var(--text)}
.seg-opt-d{font-size:12px;color:var(--muted);margin-top:3px}

/* Chart with Gridlines & Y-Axis */
.chart-wrap{position:relative;padding-left:38px}
.chart-grid{position:absolute;inset:14px 0 26px 0;pointer-events:none;display:flex;flex-direction:column;justify-content:space-between}
.cg-line{display:flex;align-items:center;gap:6px;width:100%}
.cg-lbl{width:32px;text-align:right;font-size:10.5px;color:var(--muted);font-variant-numeric:tabular-nums;flex-shrink:0}
.cg-dash{flex:1;border-top:1px dashed var(--border-strong)}
.chart-box{width:100%;height:190px;display:flex;align-items:flex-end;gap:4px;padding:14px 4px 0;border-bottom:1px solid var(--border-strong);position:relative;z-index:2}
.bar-col{flex:1;height:100%;display:flex;flex-direction:column;justify-content:flex-end;align-items:center;position:relative;border-radius:6px 6px 0 0;transition:.14s background;padding:0 1px}
.bar-col:hover{background:var(--primary-soft)}
.bar-col:hover .bar-tip{opacity:1;transform:translateX(-50%) translateY(-2px)}
.bar-stack{width:100%;max-width:22px;display:flex;flex-direction:column;overflow:hidden;border-radius:5px 5px 0 0}
.bar-seg{width:100%;transition:.3s height}
.bar-allow{background:var(--primary-light)}
.bar-block{background:var(--danger)}
.bar-tip{position:absolute;bottom:100%;left:50%;transform:translateX(-50%) translateY(2px);background:var(--tip-bg);color:var(--tip-fg);font-size:11px;font-weight:600;padding:5px 9px;border-radius:8px;white-space:nowrap;opacity:0;pointer-events:none;z-index:12;margin-bottom:6px;transition:.14s all;box-shadow:var(--shadow-lg)}
.chart-axis{display:flex;justify-content:space-between;font-size:11px;color:var(--muted);margin-top:8px;padding-left:38px}

/* Health Donuts */
.health-grid{display:grid;grid-template-columns:repeat(4,1fr);gap:14px}
@media(max-width:1080px){.health-grid{grid-template-columns:repeat(2,1fr)}}
@media(max-width:600px){.health-grid{grid-template-columns:1fr}}
.h-item{display:flex;align-items:center;gap:12px;padding:12px;border-radius:13px;background:var(--surface-2);border:1px solid var(--border)}
.donut{width:48px;height:48px;flex-shrink:0;position:relative;display:flex;align-items:center;justify-content:center}
.donut svg{width:48px;height:48px;transform:rotate(-90deg)}
.donut circle{fill:none;stroke-width:5}
.donut .d-bg{stroke:var(--track)}
.donut .d-fg{stroke:var(--primary-light);stroke-linecap:round;transition:stroke-dashoffset .4s ease,stroke .3s}
.donut-txt{position:absolute;font-size:10.5px;font-weight:800;color:var(--text)}

/* Rank Bars */
.rank-row{margin-bottom:12px}
.rank-row:last-child{margin-bottom:0}
.rank-head{display:flex;justify-content:space-between;align-items:center;font-size:13px;margin-bottom:5px;gap:8px}
.rank-name{font-weight:600;overflow:hidden;text-overflow:ellipsis;white-space:nowrap}
.rank-track{height:6px;background:var(--track);border-radius:999px;overflow:hidden}
.rank-fill{height:100%;background:linear-gradient(90deg,#78bd80,#1F6FEB);border-radius:999px;transition:.3s width}
.rank-fill.red{background:linear-gradient(90deg,#f07878,#d94141)}

/* Tables + Mobile Cards */
.table-wrap{overflow-x:auto}
table{width:100%;border-collapse:collapse;font-size:13px}
th{text-align:left;padding:10px 12px;background:var(--surface-2);color:var(--muted);font-weight:700;font-size:11.5px;text-transform:uppercase;letter-spacing:.03em;border-bottom:1px solid var(--border);white-space:nowrap}
td{padding:11px 12px;border-bottom:1px solid var(--border);vertical-align:middle}
tr:hover td{background:var(--surface-2)}
.log-cards-mobile{display:none;flex-direction:column;gap:10px}
.log-mcard{border:1px solid var(--border);border-radius:13px;padding:12px 14px;background:var(--surface-2)}
.log-mtop{display:flex;justify-content:space-between;align-items:center;gap:8px;margin-bottom:6px}
.log-mdom{font-weight:700;word-break:break-all;margin-bottom:8px;font-size:13.5px}
.log-mbot{display:flex;justify-content:space-between;align-items:center;gap:8px;flex-wrap:wrap}
@media(max-width:720px){
  .desktop-log-table{display:none}
  .log-cards-mobile{display:flex}
}

/* Switch */
.switch{position:relative;display:inline-block;width:44px;height:24px;flex-shrink:0}
.switch input{opacity:0;width:0;height:0}
.slider{position:absolute;cursor:pointer;inset:0;background:var(--track);border:1px solid var(--border-strong);transition:.2s;border-radius:999px}
.slider:before{position:absolute;content:"";height:18px;width:18px;left:2px;bottom:2px;background:#fff;transition:.2s;border-radius:50%;box-shadow:0 1px 3px rgba(0,0,0,.22)}
input:checked+.slider{background:var(--primary-light);border-color:var(--primary-light)}
input:checked+.slider:before{transform:translateX(20px)}

/* Cards Grid with Brand Avatars */
.svc-grid{display:grid;grid-template-columns:repeat(auto-fill,minmax(250px,1fr));gap:11px}
.svc-card{display:flex;align-items:center;justify-content:space-between;gap:12px;padding:13px 14px;border:1px solid var(--border);border-radius:14px;background:var(--surface-2);transition:.15s all}
.svc-card:hover{border-color:var(--border-strong)}
.svc-card.blocked{border-color:rgba(217,65,65,.35);background:var(--danger-soft)}
.svc-card.privacy{border-color:rgba(94,163,102,.4);background:var(--primary-soft)}
.svc-left{display:flex;align-items:center;gap:11px;min-width:0}
.brand-av{width:34px;height:34px;border-radius:10px;display:flex;align-items:center;justify-content:center;font-size:12px;font-weight:800;color:#fff;flex-shrink:0;letter-spacing:-.02em;box-shadow:0 2px 6px rgba(0,0,0,.12)}

.dev-grid{display:grid;grid-template-columns:repeat(auto-fill,minmax(290px,1fr));gap:14px}
.dev-card{background:var(--surface);border:1px solid var(--border);border-radius:15px;padding:16px;box-shadow:var(--shadow);display:flex;flex-direction:column;gap:12px;transition:.15s border-color}
.dev-card:hover{border-color:var(--border-strong)}
.dev-top{display:flex;align-items:center;justify-content:space-between;gap:10px}
.dev-ico{width:42px;height:42px;border-radius:12px;background:var(--primary-soft);color:var(--primary);display:flex;align-items:center;justify-content:center;flex-shrink:0}
.dev-ico svg{width:22px;height:22px}

/* Empty State */
.empty-state{text-align:center;padding:34px 20px;color:var(--muted);display:flex;flex-direction:column;align-items:center;gap:8px}
.empty-state svg{width:36px;height:36px;opacity:.45}

/* Banners & Details */
.banner{padding:13px 15px;border-radius:12px;border:1px solid var(--border-strong);background:var(--primary-soft);color:var(--text);margin-bottom:16px;display:flex;align-items:center;justify-content:space-between;gap:12px;flex-wrap:wrap;font-size:13px}
.banner.warn{background:var(--warn-soft);border-color:rgba(198,125,16,.3);color:var(--warn)}
.banner.err{background:var(--danger-soft);border-color:rgba(217,65,65,.3);color:var(--danger)}
.banner.ok{background:var(--success-soft);border-color:rgba(31,138,82,.3);color:var(--success)}

details.adv{border:1px solid var(--border);border-radius:12px;padding:11px 14px;background:var(--surface-2);margin:12px 0}
details.adv summary{cursor:pointer;font-weight:700;font-size:13px;color:var(--primary);list-style:none;display:flex;align-items:center;justify-content:space-between}
details.adv[open] summary{margin-bottom:12px}

.guide-step{padding:15px 17px;border:1px solid var(--border);border-radius:13px;background:var(--surface-2);margin-bottom:12px}
.guide-step h4{color:var(--primary);margin-bottom:6px;font-size:14.5px}
.code-pill{display:inline-flex;align-items:center;gap:6px;background:var(--tip-bg);color:var(--primary-light);padding:3px 10px;border-radius:7px;font-family:monospace;font-size:12.5px;font-weight:700}

/* Modals */
.modal-bg{position:fixed;inset:0;background:rgba(10,16,12,.55);backdrop-filter:blur(4px);z-index:80;display:flex;align-items:center;justify-content:center;padding:18px}
.modal-box{width:100%;max-width:450px;background:var(--surface);border:1px solid var(--border-strong);border-radius:20px;padding:24px;box-shadow:var(--shadow-lg);max-height:88vh;display:flex;flex-direction:column}
.modal-box.wide{max-width:740px}
.modal-title{font-size:18px;font-weight:800;margin-bottom:5px}
.modal-sub{font-size:13px;color:var(--muted);margin-bottom:14px}
.modal-actions{display:flex;justify-content:flex-end;gap:10px;margin-top:16px}
.icon-picker{display:grid;grid-template-columns:repeat(3,1fr);gap:8px;margin-top:8px}
.ipick{border:1px solid var(--border-strong);border-radius:11px;padding:10px 6px;background:var(--surface-2);cursor:pointer;display:flex;flex-direction:column;align-items:center;gap:4px;font-size:11.5px;font-weight:700;color:var(--muted)}
.ipick svg{width:20px;height:20px}
.ipick.active{border-color:var(--primary);background:var(--primary-soft);color:var(--primary)}

.cat-list{overflow-y:auto;flex:1;border:1px solid var(--border);border-radius:12px;background:var(--surface-2)}
.cat-item{display:flex;align-items:center;justify-content:space-between;gap:12px;padding:12px 14px;border-bottom:1px solid var(--border);background:var(--surface)}
.cat-item:last-child{border-bottom:none}

#toast{position:fixed;top:18px;right:20px;z-index:99;background:var(--tip-bg);color:var(--tip-fg);padding:11px 17px;border-radius:12px;font-size:13px;font-weight:600;box-shadow:var(--shadow-lg);opacity:0;transform:translateY(-10px);transition:.22s all;pointer-events:none;max-width:360px}
#toast.show{opacity:1;transform:translateY(0)}
</style>
</head>
<body>

<!-- ==================== SETUP WIZARD VIEW ==================== -->
<div id="view-setup" class="auth-wrap hidden">
  <div class="auth-card">
    <button class="btn-icon auth-theme" onclick="toggleTheme()" title="Alternar tema" aria-label="Alternar tema"><span class="theme-ico"></span></button>
    <div class="brand-logo-wrap">
      <div class="brand-lock lg"><span class="logo-mark-slot"></span><span class="brand-word"><span class="bw-top">Cerca</span><span class="bw-bot">Viva</span></span></div>
      <div class="brand-sub">Configuração Inicial &bull; Bloqueio de Anúncios &amp; Privacidade</div>
    </div>

    <div class="stepper">
      <div id="stp-1" class="step-pill active">1. Conta Admin</div>
      <div id="stp-2" class="step-pill">2. Rede Wi-Fi</div>
      <div id="stp-3" class="step-pill">3. Concluído</div>
    </div>

    <div id="setup-step-1">
      <p style="font-size:13.5px;color:var(--muted);margin-bottom:16px">Crie um usuário e senha de administrador para proteger o painel do Cerca Viva.</p>
      <div class="field"><label>Nome de usuário</label><input id="su-user" type="text" placeholder="Ex: admin" autocomplete="username"></div>
      <div class="field"><label>Senha (mínimo 4 caracteres)</label><input id="su-pass" type="password" placeholder="Digite sua senha" autocomplete="new-password"></div>
      <div class="field"><label>Confirmar senha</label><input id="su-pass2" type="password" placeholder="Repita sua senha" autocomplete="new-password"></div>
      <div id="su-err" class="banner err hidden"></div>
      <button class="btn btn-primary" style="width:100%" onclick="submitSetupAccount()">Criar Conta e Avançar &rarr;</button>
    </div>

    <div id="setup-step-2" class="hidden">
      <div style="display:flex;justify-content:space-between;align-items:center;margin-bottom:9px">
        <span style="font-size:13px;font-weight:700">Redes Wi-Fi 2.4 GHz disponíveis</span>
        <button class="btn btn-outline btn-sm" onclick="scanWifi('setup-wifi-list','sw-ssid')">Atualizar</button>
      </div>
      <div id="setup-wifi-list" class="wifi-list">
        <div style="padding:18px;text-align:center;color:var(--muted);font-size:13px">Buscando redes Wi-Fi...</div>
      </div>
      <div class="field"><label>Nome da rede (SSID)</label><input id="sw-ssid" type="text" placeholder="Selecione acima ou digite o nome"></div>
      <div class="field"><label>Senha do Wi-Fi</label><input id="sw-pass" type="password" placeholder="Senha da sua rede Wi-Fi"></div>
      <div style="display:flex;align-items:center;justify-content:space-between;padding:11px 13px;border:1px solid var(--border);border-radius:11px;margin-bottom:10px;background:var(--surface-2)">
        <div>
          <div style="font-size:13px;font-weight:700">IP Fixo (Recomendado para DNS)</div>
          <div style="font-size:11.5px;color:var(--muted)">Evita que o IP mude ao reiniciar o roteador</div>
        </div>
        <label class="switch"><input type="checkbox" id="sw-static" onchange="toggleStaticFields('sw-static','sw-static-box')"><span class="slider"></span></label>
      </div>
      <div id="sw-static-box" class="hidden" style="margin-bottom:12px">
        <div class="grid-2" style="gap:10px;margin-bottom:8px">
          <div class="field" style="margin:0"><label>IP do Cerca Viva</label><input id="sw-ip" type="text" value="192.168.1.53"></div>
          <div class="field" style="margin:0"><label>Gateway (Roteador)</label><input id="sw-gw" type="text" value="192.168.1.1"></div>
        </div>
        <div class="field" style="margin:0"><label>Máscara de Sub-rede</label><input id="sw-sn" type="text" value="255.255.255.0"></div>
      </div>
      <div id="sw-err" class="banner err hidden"></div>
      <button id="btn-connect-wifi" class="btn btn-primary" style="width:100%" onclick="submitSetupWifi()">Conectar ao Wi-Fi</button>
    </div>

    <div id="setup-step-3" class="hidden">
      <div class="banner ok" style="display:block">
        <strong>Cerca Viva conectado na sua rede!</strong><br>
        Acessível de qualquer celular ou PC (inclusive no cabo de rede) com <strong>DNS Privado (DoH)</strong> ativado.
      </div>
      <div class="guide-step">
        <h4>Endereço do Painel &amp; Servidor DNS (Porta 53)</h4>
        <p style="font-size:13px;margin-bottom:8px">Anote o IP abaixo para abrir o painel e configurar o DNS na casa:</p>
        <div style="display:flex;gap:10px;flex-wrap:wrap;align-items:center">
          <span class="code-pill" id="done-ip">192.168.x.x</span>
          <span class="code-pill" id="done-mdns">http://cercaviva.local</span>
        </div>
      </div>
      <p style="font-size:12.5px;color:var(--muted);margin-bottom:15px">Ao clicar abaixo, o Wi-Fi temporário de configuração será <strong>desligado automaticamente</strong> para que ninguém na vizinhança veja o ESP32.</p>
      <button class="btn btn-primary" style="width:100%" onclick="finishSetup()">Finalizar e Ativar Cerca Viva</button>
    </div>
  </div>
</div>

<!-- ==================== LOGIN VIEW ==================== -->
<div id="view-login" class="auth-wrap hidden">
  <div class="auth-card" style="max-width:400px">
    <button class="btn-icon auth-theme" onclick="toggleTheme()" title="Alternar tema" aria-label="Alternar tema"><span class="theme-ico"></span></button>
    <div class="brand-logo-wrap">
      <div class="brand-lock lg"><span class="logo-mark-slot"></span><span class="brand-word"><span class="bw-top">Cerca</span><span class="bw-bot">Viva</span></span></div>
      <div class="brand-sub">DNS Privado (DoH) &amp; Proteção Residencial</div>
    </div>
    <div class="field"><label>Usuário</label><input id="lg-user" type="text" autocomplete="username"></div>
    <div class="field"><label>Senha</label><input id="lg-pass" type="password" autocomplete="current-password" onkeydown="if(event.key==='Enter')submitLogin()"></div>
    <div id="lg-err" class="banner err hidden"></div>
    <button class="btn btn-primary" style="width:100%" onclick="submitLogin()">Entrar no Cerca Viva</button>
  </div>
</div>

<!-- ==================== MAIN APP SHELL ==================== -->
<div id="view-app" class="app-shell hidden">
  <!-- Desktop Sidebar -->
  <aside class="sidebar">
    <div class="sb-brand">
      <div class="brand-lock"><span class="logo-mark-slot"></span><span class="brand-word"><span class="bw-top">Cerca</span><span class="bw-bot">Viva</span></span></div>
      <button class="btn-icon" onclick="toggleTheme()" title="Alternar tema Claro/Escuro" aria-label="Alternar tema"><span class="theme-ico"></span></button>
    </div>
    <nav class="sb-nav" id="sb-nav"></nav>
    <div class="sb-foot">
      <div class="sb-ip-box" onclick="copyDnsIp()" title="Clique para copiar o IP DNS">
        <div>
          <div style="font-size:10px;font-weight:700;color:var(--muted);text-transform:uppercase;letter-spacing:.04em">Servidor DNS (53)</div>
          <div class="mono tnum" style="font-weight:800;color:var(--primary)" id="sb-ip">...</div>
        </div>
        <span class="badge b-green">Copiar</span>
      </div>
      <div style="display:flex;align-items:center;justify-content:space-between;padding:0 2px">
        <span id="sb-doh-badge" class="badge b-ok">DoH Privado</span>
        <button class="btn btn-ghost btn-sm" onclick="logout()">Sair</button>
      </div>
    </div>
  </aside>

  <!-- Main Column -->
  <div class="main-area">
    <div class="mobile-bar">
      <div class="brand-lock sm"><span class="logo-mark-slot"></span><span class="brand-word"><span class="bw-top">Cerca</span><span class="bw-bot">Viva</span></span></div>
      <div style="display:flex;align-items:center;gap:6px">
        <span class="badge b-green mono tnum" onclick="copyDnsIp()" id="mb-ip">...</span>
        <button class="btn-icon" onclick="toggleTheme()" title="Tema" aria-label="Alternar tema"><span class="theme-ico"></span></button>
        <button class="btn-icon" id="mb-cfg-btn" data-tab="settings" onclick="switchTab('settings')" title="Configurações" aria-label="Configurações"></button>
        <button class="btn btn-ghost btn-sm" style="padding:6px 8px" onclick="logout()">Sair</button>
      </div>
    </div>

    <main class="container">
      <!-- ==================== TAB: INÍCIO ==================== -->
      <section id="tab-dashboard" class="tab-anim">
        <div id="hero-card" class="hero-card">
          <div class="hero-left">
            <div class="hero-shield"><span class="logo-mark-slot"></span></div>
            <div>
              <div class="hero-title"><span class="pulse-dot"></span><span id="hero-title">Sua casa está protegida</span></div>
              <div class="hero-sub" id="hero-sub">Carregando resumo da sua rede...</div>
              <div style="display:flex;gap:6px;flex-wrap:wrap;margin-top:8px" id="hero-pills"></div>
            </div>
          </div>
          <div class="hero-actions">
            <button class="btn btn-outline btn-sm" onclick="copyDnsIp()">Copiar IP DNS</button>
            <div class="prot-wrap">
              <button type="button" id="prot-btn" class="prot-btn" onclick="toggleProtMenu(event)">
                <span class="pdot"></span>
                <span id="prot-btn-lbl">Proteção Ativa</span>
                <svg width="14" height="14" viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2.4"><polyline points="6 9 12 15 18 9"/></svg>
              </button>
              <div id="prot-menu" class="prot-menu hidden">
                <button type="button" class="prot-opt" data-mode="on" onclick="changeProtectionMode('on')"><span class="pdot" style="background:var(--primary-light)"></span>Proteção Ativa</button>
                <button type="button" class="prot-opt" data-mode="pause5" onclick="changeProtectionMode('pause5')"><span class="pdot" style="background:var(--warn)"></span>Pausar filtro (5 min)</button>
                <button type="button" class="prot-opt" data-mode="pause30" onclick="changeProtectionMode('pause30')"><span class="pdot" style="background:var(--warn)"></span>Pausar filtro (30 min)</button>
                <button type="button" class="prot-opt" data-mode="off" onclick="changeProtectionMode('off')"><span class="pdot" style="background:var(--danger)"></span>Desativar filtro</button>
              </div>
            </div>
          </div>
        </div>

        <div class="grid-4">
          <div class="card kpi">
            <div class="kpi-top"><span class="kpi-label">Consultas DNS</span><span class="kpi-icon"><svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><circle cx="12" cy="12" r="10"/><path d="M2 12h20M12 2a15.3 15.3 0 0 1 4 10 15.3 15.3 0 0 1-4 10 15.3 15.3 0 0 1-4-10 15.3 15.3 0 0 1 4-10z"/></svg></span></div>
            <div class="kpi-val tnum" id="k-total"><span class="sk"></span></div>
            <div class="kpi-sub" id="k-ret">Retenção: 30 dias</div>
          </div>
          <div class="card kpi">
            <div class="kpi-top"><span class="kpi-label">Anúncios Bloqueados</span><span class="kpi-icon red"><svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><circle cx="12" cy="12" r="10"/><path d="m4.9 4.9 14.2 14.2"/></svg></span></div>
            <div class="kpi-val tnum" id="k-blocked"><span class="sk"></span></div>
            <div class="kpi-sub"><span class="badge b-red tnum" id="k-pct">0%</span> de bloqueio</div>
            <div class="kpi-mini-bar"><div class="kpi-mini-fill" id="k-pct-bar" style="width:0%"></div></div>
          </div>
          <div class="card kpi">
            <div class="kpi-top"><span class="kpi-label">Velocidade Média</span><span class="kpi-icon green"><svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><polygon points="13 2 3 14 12 14 11 22 21 10 12 10 13 2"/></svg></span></div>
            <div class="kpi-val tnum" id="k-lat"><span class="sk"></span></div>
            <div class="kpi-sub"><span class="badge b-ok tnum" id="k-cache">0%</span> via cache RAM</div>
          </div>
          <div class="card kpi">
            <div class="kpi-top"><span class="kpi-label">Domínios em Hash</span><span class="kpi-icon purple"><svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><ellipse cx="12" cy="5" rx="9" ry="3"/><path d="M21 12c0 1.66-4 3-9 3s-9-1.34-9-3"/><path d="M3 5v14c0 1.66 4 3 9 3s9-1.34 9-3V5"/></svg></span></div>
            <div class="kpi-val tnum" id="k-hashes"><span class="sk"></span></div>
            <div class="kpi-sub" id="k-ratio">Compactado na Flash</div>
          </div>
        </div>

        <div class="card">
          <div class="card-head">
            <div>
              <div class="card-title">Atividade DNS da Casa</div>
              <div class="card-sub"><span style="color:var(--primary-light);font-weight:700">&#9679;</span> Permitidas &nbsp;&bull;&nbsp; <span style="color:var(--danger);font-weight:700">&#9679;</span> Anúncios, rastreadores e bloqueios</div>
            </div>
            <div style="display:flex;gap:8px;align-items:center;flex-wrap:wrap">
              <div class="subtabs">
                <button id="ch-24h" class="subtab active" onclick="setChartMode('24h')">Últimas 24h</button>
                <button id="ch-days" class="subtab" onclick="setChartMode('days')">Histórico (Dias)</button>
              </div>
              <button class="btn btn-outline btn-sm" onclick="loadDashboard()">Atualizar</button>
            </div>
          </div>
          <div class="chart-wrap">
            <div class="chart-grid">
              <div class="cg-line"><span class="cg-lbl" id="cg-max">-</span><span class="cg-dash"></span></div>
              <div class="cg-line"><span class="cg-lbl" id="cg-mid">-</span><span class="cg-dash"></span></div>
              <div class="cg-line"><span class="cg-lbl">0</span><span class="cg-dash" style="border-color:transparent"></span></div>
            </div>
            <div id="chart-main" class="chart-box"></div>
          </div>
          <div id="chart-axis" class="chart-axis"><span>-24h</span><span>-18h</span><span>-12h</span><span>-6h</span><span>Agora</span></div>
        </div>

        <div class="grid-2">
          <div class="card">
            <div class="card-head"><div class="card-title">Top Domínios Bloqueados</div></div>
            <div id="top-blocked"></div>
          </div>
          <div class="card">
            <div class="card-head"><div class="card-title">Top Domínios Consultados</div></div>
            <div id="top-queried"></div>
          </div>
        </div>

        <div class="card">
          <div class="card-head">
            <div>
              <div class="card-title" id="sys-chip-title">Saúde do ESP32 (Operação 24/7)</div>
              <div class="card-sub">Monitoramento de memória RAM, Flash LittleFS, sinal Wi-Fi e consultas criptografadas</div>
            </div>
            <span class="badge b-green tnum" id="sys-uptime">Ligado há 0m</span>
          </div>
          <div class="health-grid">
            <div class="h-item">
              <div class="donut">
                <svg viewBox="0 0 48 48"><circle class="d-bg" cx="24" cy="24" r="19"/><circle id="ring-ram" class="d-fg" cx="24" cy="24" r="19" stroke-dasharray="119.4" stroke-dashoffset="119.4"/></svg>
                <span class="donut-txt tnum" id="pct-ram">0%</span>
              </div>
              <div style="min-width:0">
                <div class="card-sub">Uso de RAM</div>
                <div class="tnum" style="font-size:14px;font-weight:800;margin-top:2px" id="sys-ram">-</div>
              </div>
            </div>
            <div class="h-item">
              <div class="donut">
                <svg viewBox="0 0 48 48"><circle class="d-bg" cx="24" cy="24" r="19"/><circle id="ring-flash" class="d-fg" cx="24" cy="24" r="19" stroke-dasharray="119.4" stroke-dashoffset="119.4"/></svg>
                <span class="donut-txt tnum" id="pct-flash">0%</span>
              </div>
              <div style="min-width:0">
                <div class="card-sub">Flash (Hashes)</div>
                <div class="tnum" style="font-size:14px;font-weight:800;margin-top:2px" id="sys-flash">-</div>
              </div>
            </div>
            <div class="h-item">
              <div class="dev-ico" style="width:42px;height:42px"><span id="sys-wifi-bars" class="sig-bars"></span></div>
              <div style="min-width:0">
                <div class="card-sub">Conexão Wi-Fi</div>
                <div style="font-size:13.5px;font-weight:800;margin-top:2px;overflow:hidden;text-overflow:ellipsis;white-space:nowrap" id="sys-wifi">-</div>
                <div class="card-sub mono" style="font-size:11px;margin-top:1px" id="sys-mdns">cercaviva.local</div>
              </div>
            </div>
            <div class="h-item">
              <div class="dev-ico" style="width:42px;height:42px"><svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><rect x="3" y="11" width="18" height="11" rx="2"/><path d="M7 11V7a5 5 0 0 1 10 0v4"/></svg></div>
              <div style="min-width:0">
                <div class="card-sub">Privacidade DoH</div>
                <div class="tnum" style="font-size:13.5px;font-weight:800;margin-top:2px" id="sys-doh">-</div>
                <div class="card-sub tnum" style="font-size:11px;margin-top:1px" id="sys-cache-sub">-</div>
              </div>
            </div>
          </div>
        </div>
      </section>

      <!-- ==================== TAB: CONTROLE PARENTAL ==================== -->
      <section id="tab-parental" class="hidden tab-anim">
        <div class="page-head">
          <div>
            <div class="page-title">Controle Parental</div>
            <div class="page-sub">Proteja crianças e adolescentes em todos os celulares, tablets, PCs e Smart TVs da casa</div>
          </div>
        </div>

        <div class="card">
          <div class="card-head">
            <div>
              <div class="card-title">YouTube Modo Restrito &amp; Busca Segura</div>
              <div class="card-sub">Força o Modo Restrito do YouTube pela rede — as crianças não conseguem desativar no aplicativo</div>
            </div>
          </div>
          <div class="seg-3">
            <button id="yt-opt-0" class="seg-opt" onclick="setYoutubeMode(0)">
              <div class="seg-opt-t">Desligado</div>
              <div class="seg-opt-d">YouTube normal sem filtro da rede</div>
            </button>
            <button id="yt-opt-1" class="seg-opt" onclick="setYoutubeMode(1)">
              <div class="seg-opt-t">Moderado</div>
              <div class="seg-opt-d">Filtra vídeos adultos e impróprios mantendo maior catálogo</div>
            </button>
            <button id="yt-opt-2" class="seg-opt" onclick="setYoutubeMode(2)">
              <div class="seg-opt-t">Estrito (Infantil)</div>
              <div class="seg-opt-d">Filtro máximo do YouTube + oculta comentários e vídeos sensíveis</div>
            </button>
          </div>

          <div style="display:flex;align-items:center;justify-content:space-between;padding:12px 14px;border:1px solid var(--border);border-radius:12px;background:var(--surface-2);margin-top:12px">
            <div>
              <div style="font-weight:700;font-size:14px">Forçar SafeSearch (Google e Bing)</div>
              <div class="card-sub">Remove automaticamente imagens e resultados adultos das buscas em toda a casa</div>
            </div>
            <label class="switch"><input type="checkbox" id="par-safesearch" onchange="saveParentalExtras()"><span class="slider"></span></label>
          </div>

          <div class="banner" style="margin-top:12px;margin-bottom:0;font-size:12.5px">
            <div><strong>Sobre canais específicos do YouTube:</strong> via DNS é possível forçar o Modo Restrito ou bloquear o YouTube inteiro, mas o nome de cada canal trafega criptografado dentro do HTTPS. Para liberar apenas canais escolhidos, combine este filtro com o app <strong>YouTube Kids</strong> no modo <em>"Somente conteúdo aprovado"</em>.</div>
          </div>
        </div>

        <div class="card">
          <div class="card-head">
            <div>
              <div class="card-title">Horário de Pausa (Hora de Dormir / Estudar)</div>
              <div class="card-sub">Bloqueia automaticamente YouTube, Redes Sociais e Jogos durante a faixa de horário definida</div>
            </div>
            <label class="switch"><input type="checkbox" id="par-bed-en" onchange="saveParentalExtras()"><span class="slider"></span></label>
          </div>
          <div class="grid-2" style="margin-bottom:0;align-items:end">
            <div class="field" style="margin:0"><label>Bloquear a partir das</label><select id="par-bed-start" onchange="saveParentalExtras()"></select></div>
            <div class="field" style="margin:0"><label>Liberar novamente às</label><select id="par-bed-end" onchange="saveParentalExtras()"></select></div>
          </div>
        </div>

        <div class="card">
          <div class="card-head">
            <div>
              <div class="card-title">Categorias de Conteúdo</div>
              <div class="card-sub">Bloqueio imediato na RAM + lista completa do GitHub no motor de Hash</div>
            </div>
          </div>
          <div id="cat-grid" class="svc-grid"></div>
        </div>

        <div class="card">
          <div class="card-head">
            <div>
              <div class="card-title">Sites, Aplicativos e Jogos</div>
              <div class="card-sub">Restrinja o acesso a aplicativos, redes e jogos específicos com efeito imediato em toda a casa</div>
            </div>
            <div style="display:flex;gap:8px;flex-wrap:wrap;align-items:center">
              <div class="subtabs">
                <button id="af-all" class="subtab active" onclick="setAppFilter('all')">Todos</button>
                <button id="af-social" class="subtab" onclick="setAppFilter('social')">Redes &amp; Vídeos</button>
                <button id="af-game" class="subtab" onclick="setAppFilter('game')">Jogos</button>
              </div>
              <input id="app-search" type="text" placeholder="Buscar app ou jogo..." style="width:175px;padding:7px 11px" oninput="renderAppsGrid()">
            </div>
          </div>
          <div id="apps-grid" class="svc-grid"></div>
        </div>
      </section>

      <!-- ==================== TAB: PRIVACIDADE & LISTAS ==================== -->
      <section id="tab-privacy" class="hidden tab-anim">
        <div class="page-head">
          <div>
            <div class="page-title">Privacidade, Listas &amp; Filtros</div>
            <div class="page-sub">Motor de Hash 64-bit, listas de bloqueio, rastreamento nativo e regras manuais</div>
          </div>
        </div>

        <div class="card">
          <div class="card-head">
            <div>
              <div class="card-title">Motor de Bloqueio em Hash 64-bit</div>
              <div class="card-sub">Transforma listas enormes do GitHub / AdGuard em hashes de 8 bytes — cabem mais de 200 mil domínios na Flash do ESP32</div>
            </div>
            <select id="sync-schedule" style="width:auto;padding:7px 11px" onchange="saveSyncSchedule()">
              <option value="0">Atualização Manual</option>
              <option value="1">Auto-atualizar a cada 24h</option>
              <option value="2">Auto-atualizar a cada 7 dias</option>
            </select>
          </div>
          <div class="grid-3" style="margin-bottom:0">
            <div class="guide-step" style="margin:0"><div class="card-sub">Hashes Únicos Ativos</div><div class="tnum" style="font-size:22px;font-weight:800;color:var(--primary)" id="hl-total">0</div></div>
            <div class="guide-step" style="margin:0"><div class="card-sub">Tamanho Compactado vs Original</div><div class="tnum" style="font-size:15.5px;font-weight:800;color:var(--success)" id="hl-size">0 KB</div></div>
            <div class="guide-step" style="margin:0"><div class="card-sub">Espaço Livre na Flash</div><div class="tnum" style="font-size:15.5px;font-weight:800" id="hl-flash">-</div></div>
          </div>
        </div>

        <div class="card">
          <div class="card-head">
            <div>
              <div class="card-title">Listas de Bloqueio</div>
              <div class="card-sub">AdGuard DNS Filter + Malware ativados por padrão. As atualizações acontecem automaticamente em segundo plano.</div>
            </div>
            <button class="btn btn-primary btn-sm" onclick="openAdguardCatalog()">+ Buscar Mais Listas</button>
          </div>
          <div class="table-wrap">
            <table>
              <thead><tr><th>Ativa</th><th>Lista</th><th>Origem</th><th>Domínios</th><th>Status</th><th>Ação</th></tr></thead>
              <tbody id="lists-body"></tbody>
            </table>
          </div>
          <div style="margin-top:16px;padding-top:14px;border-top:1px solid var(--border)">
            <div style="font-weight:700;font-size:14px;margin-bottom:10px">Adicionar Lista Personalizada por URL</div>
            <div class="grid-2" style="margin-bottom:10px">
              <div class="field" style="margin:0"><label>Nome da Lista</label><input id="nl-name" type="text" placeholder="Ex: Minha Lista GitHub"></div>
              <div class="field" style="margin:0"><label>URL Raw (HTTPS)</label><input id="nl-url" type="url" placeholder="https://raw.githubusercontent.com/..."></div>
            </div>
            <button class="btn btn-outline btn-sm" onclick="addVivalist()">+ Adicionar URL</button>
          </div>
        </div>

        <div class="card">
          <div class="card-head">
            <div>
              <div class="card-title">Rastreamento Nativo (Nível do Sistema Operacional)</div>
              <div class="card-sub">Bloqueie rastreadores embutidos no sistema que monitoram sites visitados, digitação e localização. Ao ativar, o bloqueio principal é imediato e a lista completa HaGeZi é baixada no sync em Hash.</div>
            </div>
          </div>
          <div id="native-grid" class="svc-grid"></div>
        </div>

        <div class="grid-2">
          <div class="card">
            <div class="card-head">
              <div><div class="card-title">Sites Bloqueados Manualmente</div><div class="card-sub">Bloqueia o site e todos os seus subdomínios</div></div>
              <span class="badge b-red tnum" id="deny-count">0</span>
            </div>
            <div style="display:flex;gap:8px;margin-bottom:12px">
              <input id="add-deny-input" type="text" placeholder="Ex: siteindesejado.com" onkeydown="if(event.key==='Enter')addCustomRule('deny')">
              <button class="btn btn-danger" onclick="addCustomRule('deny')">Bloquear</button>
            </div>
            <div id="deny-list" style="max-height:260px;overflow-y:auto"></div>
          </div>
          <div class="card">
            <div class="card-head">
              <div><div class="card-title">Lista de Permissão (Whitelist)</div><div class="card-sub">Sempre libera o site, acima de qualquer lista ou filtro</div></div>
              <span class="badge b-ok tnum" id="allow-count">0</span>
            </div>
            <div style="display:flex;gap:8px;margin-bottom:12px">
              <input id="add-allow-input" type="text" placeholder="Ex: siteconfiavel.com" onkeydown="if(event.key==='Enter')addCustomRule('allow')">
              <button class="btn btn-success" onclick="addCustomRule('allow')">Liberar</button>
            </div>
            <div id="allow-list" style="max-height:260px;overflow-y:auto"></div>
          </div>
        </div>
      </section>

      <!-- ==================== TAB: REGISTROS ==================== -->
      <section id="tab-querylog" class="hidden tab-anim">
        <div class="page-head">
          <div>
            <div class="page-title">Registros de Consultas &amp; Bloqueados</div>
            <div class="page-sub">Acompanhe em tempo real cada acesso da casa e libere ou bloqueie com 1 clique</div>
          </div>
          <button class="btn btn-outline btn-sm" onclick="loadQueryLog()">Atualizar</button>
        </div>

        <div class="card">
          <div class="card-head">
            <div class="subtabs">
              <button id="st-all" class="subtab active" onclick="setLogView('all')">Todas Consultas</button>
              <button id="st-blk" class="subtab" onclick="setLogView('blocked')">Todos os Bloqueados (<span id="blk-cnt-badge" class="tnum">0</span>)</button>
            </div>
            <div style="display:flex;gap:8px;flex-wrap:wrap;align-items:center">
              <select id="ql-reason" style="width:auto;padding:7px 10px" onchange="renderQueryLog()">
                <option value="all">Todos os motivos</option>
                <option value="1">Lista Hash</option>
                <option value="6">Rastreamento Nativo</option>
                <option value="7">Categoria</option>
                <option value="3">App / Jogo</option>
                <option value="9">Horário de Pausa</option>
                <option value="8">YouTube Restrito / SafeSearch</option>
                <option value="10">DNS Local</option>
                <option value="2">Manual</option>
              </select>
              <input id="ql-search" type="text" placeholder="Buscar domínio, aparelho ou IP..." style="width:220px;padding:7px 11px" oninput="renderQueryLog()">
            </div>
          </div>

          <div class="table-wrap desktop-log-table">
            <table>
              <thead><tr><th>Horário</th><th>Status / Motivo</th><th>Domínio</th><th>Tipo</th><th>Aparelho / IP</th><th>Tempo</th><th>Ação</th></tr></thead>
              <tbody id="ql-body"></tbody>
            </table>
          </div>
          <div id="ql-mobile" class="log-cards-mobile"></div>
        </div>
      </section>

      <!-- ==================== TAB: DISPOSITIVOS ==================== -->
      <section id="tab-devices" class="hidden tab-anim">
        <div class="page-head">
          <div>
            <div class="page-title">Dispositivos da Casa</div>
            <div class="page-sub">Aparelhos protegidos pelo Cerca Viva — nomes detectados automaticamente na rede ou editados por você</div>
          </div>
          <button class="btn btn-outline btn-sm" onclick="loadDashboard()">Atualizar</button>
        </div>
        <div id="devices-grid" class="dev-grid"></div>
      </section>

      <!-- ==================== TAB: CONFIGURAÇÕES ==================== -->
      <section id="tab-settings" class="hidden tab-anim">
        <div class="page-head">
          <div>
            <div class="page-title">Configurações</div>
            <div class="page-sub">DNS privado (DoH), rede Wi-Fi, segurança contra vizinhos, retenção e guia de instalação</div>
          </div>
        </div>

        <div style="margin-bottom:18px">
          <div class="subtabs">
            <button id="cs-dns" class="subtab active" onclick="setCfgSub('dns')">DNS &amp; Privacidade (DoH)</button>
            <button id="cs-localdns" class="subtab" onclick="setCfgSub('localdns')">DNS Local</button>
            <button id="cs-net" class="subtab" onclick="setCfgSub('net')">Rede &amp; Anti-Vizinhos</button>
            <button id="cs-data" class="subtab" onclick="setCfgSub('data')">Dados &amp; Retenção</button>
            <button id="cs-sys" class="subtab" onclick="setCfgSub('sys')">Conta &amp; Sistema</button>
            <button id="cs-guide" class="subtab" onclick="setCfgSub('guide')">Como Configurar</button>
          </div>
        </div>

        <!-- Sub: DNS & DoH -->
        <div id="cfg-dns" class="card">
          <div class="card-head">
            <div>
              <div class="card-title">DNS Privado sobre HTTPS (DoH)</div>
              <div class="card-sub">Envia suas consultas DNS criptografadas para que sua operadora de internet não veja os sites acessados</div>
            </div>
          </div>
          <div class="field">
            <label>Modo de Privacidade DNS</label>
            <select id="set-upmode" onchange="toggleUpstreamModeUi()">
              <option value="0">DNS sobre HTTPS (DoH) — Privado / Criptografado (Recomendado)</option>
              <option value="1">DNS UDP Tradicional (Porta 53) — Sem criptografia</option>
            </select>
          </div>
          <div id="doh-box">
            <div class="field">
              <label>Provedor DoH Pré-configurado</label>
              <select onchange="applyDohPreset(this.value)">
                <option value="">-- Escolher provedor --</option>
                <option value="https://dns.adguard-dns.com/dns-query|https://dns.quad9.net/dns-query">AdGuard DNS DoH + Quad9 Backup (Padrão)</option>
                <option value="https://dns.quad9.net/dns-query|https://cloudflare-dns.com/dns-query">Quad9 Security DoH (Anti-Malware) + Cloudflare</option>
                <option value="https://cloudflare-dns.com/dns-query|https://dns.adguard-dns.com/dns-query">Cloudflare DoH (1.1.1.1) + AdGuard</option>
                <option value="https://dns.google/dns-query|https://cloudflare-dns.com/dns-query">Google DoH + Cloudflare</option>
                <option value="https://family.adguard-dns.com/dns-query|https://dns.quad9.net/dns-query">AdGuard Família DoH (Proteção Infantil)</option>
              </select>
            </div>
            <div class="grid-2" style="margin-bottom:0">
              <div class="field"><label>URL DoH Primária (Personalizável)</label><input id="set-doh1" type="url" placeholder="https://dns.adguard-dns.com/dns-query"></div>
              <div class="field"><label>URL DoH Secundária (Backup)</label><input id="set-doh2" type="url" placeholder="https://dns.quad9.net/dns-query"></div>
            </div>
          </div>

          <div style="display:flex;justify-content:space-between;align-items:center;margin:10px 0">
            <div><strong>Cache DNS rápido na RAM</strong><div class="card-sub">Responde sites frequentes em menos de 1 ms</div></div>
            <label class="switch"><input type="checkbox" id="set-cache"><span class="slider"></span></label>
          </div>
          <div style="display:flex;justify-content:space-between;align-items:center;margin:10px 0">
            <div><strong>Bloquear anúncios também em IPv6</strong><div class="card-sub">Evita que celulares e PCs burlem o filtro via IPv6</div></div>
            <label class="switch"><input type="checkbox" id="set-ipv6"><span class="slider"></span></label>
          </div>

          <details class="adv">
            <summary>Opções Avançadas (Bootstrap DNS &amp; Modo de Resposta) &#9662;</summary>
            <div class="grid-2" style="margin-bottom:10px">
              <div class="field" style="margin:0"><label>DNS UDP / Bootstrap 1</label><input id="set-up1" type="text"><small>Usado pelo ESP32 para localizar o servidor DoH e GitHub</small></div>
              <div class="field" style="margin:0"><label>DNS UDP / Bootstrap 2</label><input id="set-up2" type="text"></div>
            </div>
            <div class="field" style="margin:0">
              <label>Resposta para domínios bloqueados</label>
              <select id="set-bmode">
                <option value="0">IP Nulo (0.0.0.0 / ::) — Padrão AdGuard (Mais rápido)</option>
                <option value="1">NXDOMAIN (Domínio inexistente)</option>
              </select>
            </div>
          </details>

          <div style="display:flex;gap:10px;flex-wrap:wrap;margin-top:14px">
            <button class="btn btn-primary" onclick="saveDnsSettings()">Salvar Configurações DNS</button>
            <button class="btn btn-outline" onclick="clearDnsCache()">Limpar Cache DNS</button>
          </div>
        </div>

        <!-- Sub: DNS Local -->
        <div id="cfg-localdns" class="card hidden">
          <div class="card-head">
            <div>
              <div class="card-title">Registros de DNS Local</div>
              <div class="card-sub">Aponte domínios personalizados da sua rede local (ex: <span class="mono">servidor.local</span>, <span class="mono">nas.lan</span> ou curinga <span class="mono">*.lab.home</span>) para endereços IPv4 (A) ou IPv6 (AAAA)</div>
            </div>
            <span class="badge b-blue" id="ldns-count">0 / 64</span>
          </div>

          <div class="banner" style="font-size:12.5px">
            <div><strong>Registro automático:</strong> <span class="mono" id="ldns-auto-host">cercaviva.local</span> &rarr; <span class="mono" id="ldns-auto-ip">...</span> (painel do Cerca Viva). Registros locais continuam funcionando mesmo se o bloqueio de anúncios estiver pausado.</div>
          </div>

          <div style="padding:14px;border:1px solid var(--border);border-radius:13px;background:var(--surface-2);margin-bottom:16px">
            <div style="font-weight:700;font-size:14px;margin-bottom:10px">Adicionar Registro DNS Local</div>
            <div class="grid-2" style="gap:10px;margin-bottom:10px">
              <div class="field" style="margin:0">
                <label>Domínio (ou curinga *.)</label>
                <input id="ldns-dom" type="text" placeholder="Ex: nas.local ou *.lab.home" onkeydown="if(event.key==='Enter')addLocalDns()">
              </div>
              <div class="field" style="margin:0">
                <label>Endereço IP (IPv4 ou IPv6)</label>
                <input id="ldns-ip" type="text" list="local-dns-ips" placeholder="Ex: 192.168.1.50 ou fd00::50" onkeydown="if(event.key==='Enter')addLocalDns()">
                <datalist id="local-dns-ips"></datalist>
              </div>
            </div>
            <div style="display:flex;justify-content:space-between;align-items:center;gap:10px;flex-wrap:wrap">
              <small style="color:var(--muted)">O tipo (<span class="mono">A</span> ou <span class="mono">AAAA</span>) é detectado automaticamente pelo IP informado.</small>
              <button class="btn btn-primary btn-sm" onclick="addLocalDns()">+ Adicionar Registro</button>
            </div>
          </div>

          <div style="display:flex;justify-content:space-between;align-items:center;gap:10px;flex-wrap:wrap;margin-bottom:12px">
            <div style="font-weight:700;font-size:14px">Registros Cadastrados</div>
            <input id="ldns-search" type="text" placeholder="Buscar domínio ou IP..." style="width:220px;padding:7px 11px" oninput="renderLocalDns()">
          </div>

          <div class="table-wrap desktop-log-table">
            <table>
              <thead><tr><th>Ativo</th><th>Domínio</th><th>Tipo</th><th>Endereço IP</th><th>Ações</th></tr></thead>
              <tbody id="ldns-body"></tbody>
            </table>
          </div>
          <div id="ldns-mobile" class="log-cards-mobile"></div>
        </div>

        <!-- Sub: Rede & Anti-Vizinhos -->
        <div id="cfg-net" class="hidden">
          <div class="grid-2">
            <div class="card">
              <div class="card-head">
                <div><div class="card-title">Wi-Fi da Casa &amp; IP Fixo</div><div class="card-sub">Conexão do Cerca Viva ao seu roteador</div></div>
                <button class="btn btn-outline btn-sm" onclick="scanWifi('set-wifi-list','set-ssid')">Escanear</button>
              </div>
              <div id="set-wifi-list" class="wifi-list hidden"></div>
              <div class="grid-2" style="gap:10px;margin-bottom:10px">
                <div class="field" style="margin:0"><label>SSID Wi-Fi</label><input id="set-ssid" type="text"></div>
                <div class="field" style="margin:0"><label>Nova Senha Wi-Fi</label><input id="set-wpass" type="password" placeholder="Vazio = manter atual"></div>
              </div>
              <div class="field">
                <label>Nome local (mDNS)</label>
                <input id="set-host" type="text" placeholder="cercaviva">
                <small>Acessível em http://cercaviva.local (inclusive pelo PC no cabo de rede)</small>
              </div>
              <div style="display:flex;justify-content:space-between;align-items:center;margin-bottom:10px">
                <div><strong>IP Fixo (Recomendado)</strong><div class="card-sub">Mantém o mesmo endereço DNS 24/7</div></div>
                <label class="switch"><input type="checkbox" id="set-static" onchange="toggleStaticFields('set-static','set-static-box')"><span class="slider"></span></label>
              </div>
              <div id="set-static-box" class="hidden">
                <div class="grid-3" style="gap:8px;margin-bottom:12px">
                  <div class="field" style="margin:0"><label>IP Fixo</label><input id="set-ip" type="text"></div>
                  <div class="field" style="margin:0"><label>Gateway</label><input id="set-gw" type="text"></div>
                  <div class="field" style="margin:0"><label>Máscara</label><input id="set-sn" type="text"></div>
                </div>
              </div>
              <button class="btn btn-primary" onclick="confirmAction('Salvar rede e reiniciar?','O Cerca Viva será reiniciado para aplicar as novas configurações de rede.',saveNetworkSettings)">Salvar Rede e Reiniciar</button>
            </div>

            <div class="card">
              <div class="card-head">
                <div>
                  <div class="card-title">Segurança do Wi-Fi do ESP32 (Anti-Vizinhos)</div>
                  <div class="card-sub">Enquanto conectado ao seu roteador, o Wi-Fi próprio do ESP32 fica <strong>100% desligado</strong>. Configure abaixo para proteger o modo de recuperação.</div>
                </div>
              </div>
              <div class="field"><label>Nome da rede AP do ESP32</label><input id="set-apssid" type="text" placeholder="Ex: Cerca Viva-Privado"></div>
              <div class="field"><label>Senha WPA2 do AP (mín. 8 caracteres)</label><input id="set-appass" type="password" placeholder="Vazio = manter atual"></div>
              <div style="display:flex;justify-content:space-between;align-items:center;margin-bottom:12px">
                <div><strong>Ocultar SSID (Rede Oculta)</strong><div class="card-sub">Vizinhos não enxergam a rede ao buscar Wi-Fi</div></div>
                <label class="switch"><input type="checkbox" id="set-aphidden"><span class="slider"></span></label>
              </div>
              <div style="display:flex;justify-content:space-between;align-items:center;margin-bottom:14px">
                <div><strong>AP de Recuperação se roteador cair</strong><div class="card-sub">Desative para segurança máxima (recuperação só pelo botão físico BOOT)</div></div>
                <label class="switch"><input type="checkbox" id="set-aprec"><span class="slider"></span></label>
              </div>
              <button class="btn btn-primary" onclick="saveApSecurity()">Salvar Segurança do AP</button>
            </div>
          </div>
        </div>

        <!-- Sub: Dados & Retenção -->
        <div id="cfg-data" class="card hidden">
          <div class="card-head">
            <div>
              <div class="card-title">Retenção de Dados &amp; Estatísticas</div>
              <div class="card-sub">O histórico ocupa tamanho fixo na Flash (~1,3 KB) e nunca lota o ESP32. Escolha quantos dias deseja manter:</div>
            </div>
          </div>
          <div class="field" style="max-width:340px">
            <label>Período de Retenção</label>
            <select id="set-retention">
              <option value="1">24 horas (1 dia)</option>
              <option value="7">7 dias (1 semana)</option>
              <option value="14">14 dias (2 semanas)</option>
              <option value="30">30 dias (1 mês)</option>
              <option value="60">60 dias (2 meses)</option>
              <option value="90">90 dias (3 meses)</option>
            </select>
          </div>
          <div style="display:flex;gap:10px;flex-wrap:wrap">
            <button class="btn btn-primary" onclick="saveRetention()">Salvar Retenção</button>
            <button class="btn btn-danger" onclick="confirmAction('Zerar estatísticas?','Isso apagará contadores, gráficos e histórico de consultas.',resetStats)">Zerar Estatísticas</button>
          </div>
        </div>

        <!-- Sub: Conta & Sistema -->
        <div id="cfg-sys" class="card hidden">
          <div class="card-head"><div class="card-title">Conta Administrador &amp; Sistema</div></div>
          <div class="grid-2" style="max-width:580px;margin-bottom:14px">
            <div class="field" style="margin:0"><label>Usuário Admin</label><input id="set-auser" type="text"></div>
            <div class="field" style="margin:0"><label>Nova Senha (mín. 4 caracteres)</label><input id="set-apass" type="password" placeholder="Digite a nova senha"></div>
          </div>
          <button class="btn btn-primary" onclick="saveAccountSettings()">Atualizar Login</button>
          <hr style="border:none;border-top:1px solid var(--border);margin:20px 0">
          <p class="card-sub" style="margin-bottom:14px">Dica física: segurar o botão <strong>BOOT</strong> na placa ESP32 por 5 segundos restaura o padrão de fábrica.</p>
          <div style="display:flex;gap:10px;flex-wrap:wrap">
            <button class="btn btn-outline" onclick="confirmAction('Reiniciar Cerca Viva?','O DNS ficará fora por ~4 segundos enquanto o ESP32 reinicia.',rebootDevice)">Reiniciar ESP32</button>
            <button class="btn btn-danger" onclick="confirmAction('Reset de Fábrica?','ATENÇÃO: Apagará conta, Wi-Fi, listas e todas as configurações!',factoryReset)">Reset de Fábrica</button>
          </div>
        </div>

        <!-- Sub: Como Configurar -->
        <div id="cfg-guide" class="card hidden">
          <div class="card-head">
            <div>
              <div class="card-title">Como Ativar o Cerca Viva na Sua Casa (Porta 53)</div>
              <div class="card-sub">Basta apontar o DNS do roteador ou dos seus dispositivos para o IP abaixo</div>
            </div>
            <button class="btn btn-primary btn-sm" onclick="copyDnsIp()">Copiar IP: <span id="gd-ip-badge">...</span></button>
          </div>
          <div class="guide-step">
            <h4>1. No Roteador (Recomendado — Protege toda a casa + PC no cabo de rede)</h4>
            <p style="font-size:13.5px">Abra o painel do roteador &rarr; vá em <strong>DHCP / LAN / DNS</strong> &rarr; coloque <span class="code-pill gd-ip"></span> como <strong>DNS Primário</strong> e deixe o Secundário vazio (ou igual). Todos os aparelhos da casa passarão pelo Cerca Viva automaticamente!</p>
          </div>
          <div class="guide-step">
            <h4>2. Windows 10 / 11 (PC com Cabo de Rede ou Wi-Fi)</h4>
            <p style="font-size:13.5px"><strong>Configurações &rarr; Rede e Internet &rarr; Ethernet (ou Wi-Fi) &rarr; Atribuição de servidor DNS &rarr; Editar &rarr; Manual &rarr; IPv4</strong>. Informe <span class="code-pill gd-ip"></span> e salve. Painel acessível em <span class="code-pill gd-url"></span> ou <span class="code-pill gd-mdns"></span>.</p>
          </div>
          <div class="guide-step">
            <h4>3. Android (Celular / Tablet / TV Box)</h4>
            <p style="font-size:13.5px"><strong>Configurações &rarr; Wi-Fi</strong> &rarr; engrenagem da rede &rarr; <strong>IP: Estático</strong> &rarr; altere apenas <strong>DNS 1</strong> para <span class="code-pill gd-ip"></span>.</p>
          </div>
          <div class="guide-step">
            <h4>4. iPhone / iPad (iOS)</h4>
            <p style="font-size:13.5px"><strong>Ajustes &rarr; Wi-Fi</strong> &rarr; ícone <strong>(i)</strong> &rarr; <strong>Configurar DNS &rarr; Manual</strong> &rarr; adicione <span class="code-pill gd-ip"></span>.</p>
          </div>
          <div class="guide-step">
            <h4>5. Smart TVs (Samsung, LG, Roku, Android TV)</h4>
            <p style="font-size:13.5px">Em <strong>Rede &rarr; Configurações de IP &rarr; DNS Manual</strong>, informe <span class="code-pill gd-ip"></span>.</p>
          </div>
        </div>
      </section>
    </main>
  </div>

  <!-- Mobile Bottom Navigation (5 items — Settings in top bar) -->
  <nav class="bottom-nav" id="bn-nav"></nav>
</div>

<!-- Modal: AdGuard Home Official Filter Catalog -->
<div id="modal-catalog" class="modal-bg hidden" onclick="if(event.target===this)closeCatalogModal()">
  <div class="modal-box wide">
    <div class="modal-title">Catálogo Oficial de Listas (AdGuard Home)</div>
    <div class="modal-sub">Escolha entre mais de 60 listas oficiais mantidas pelo AdGuard HostlistsRegistry e adicione ao motor de Hash em 1 clique</div>
    <div style="display:flex;gap:8px;margin-bottom:12px;flex-wrap:wrap">
      <input id="cat-search" type="text" placeholder="Buscar lista (ex: OISD, HaGeZi, StevenBlack, Malware, Brasil)..." style="flex:1;min-width:200px" oninput="renderCatalogItems()">
      <select id="cat-tag" style="width:auto" onchange="renderCatalogItems()">
        <option value="all">Todas categorias</option>
        <option value="general">Geral (Anúncios)</option>
        <option value="security">Segurança / Malware</option>
        <option value="regional">Regional / Idiomas</option>
        <option value="other">Outros</option>
      </select>
    </div>
    <div id="cat-list" class="cat-list">
      <div style="padding:24px;text-align:center;color:var(--muted)">Carregando catálogo oficial do AdGuard Home...</div>
    </div>
    <div class="modal-actions">
      <button class="btn btn-outline" onclick="closeCatalogModal()">Fechar</button>
    </div>
  </div>
</div>

<!-- Modal: Rename Device & Pick Icon -->
<div id="modal-device" class="modal-bg hidden" onclick="if(event.target===this)closeDeviceModal()">
  <div class="modal-box">
    <div class="modal-title">Editar Dispositivo</div>
    <div class="modal-sub" id="md-ip-sub">IP: 192.168.1.x</div>
    <div class="field">
      <label>Nome do Aparelho</label>
      <input id="md-name" type="text" placeholder="Ex: Galaxy A16, PC Escritório, TV Sala">
    </div>
    <div class="field">
      <label>Tipo de Dispositivo (Ícone)</label>
      <div class="icon-picker" id="md-icons"></div>
    </div>
    <div class="modal-actions">
      <button class="btn btn-outline" onclick="closeDeviceModal()">Cancelar</button>
      <button class="btn btn-primary" onclick="saveDeviceModal()">Salvar Dispositivo</button>
    </div>
  </div>
</div>

<!-- Modal: Edit Local DNS Record -->
<div id="modal-localdns" class="modal-bg hidden" onclick="if(event.target===this)closeLocalDnsModal()">
  <div class="modal-box">
    <div class="modal-title">Editar Registro DNS Local</div>
    <div class="modal-sub">Atualize o domínio ou endereço IP de destino (IPv4 ou IPv6)</div>
    <div class="field">
      <label>Domínio (ou curinga *.)</label>
      <input id="mld-dom" type="text" placeholder="Ex: nas.local ou *.lab.home" onkeydown="if(event.key==='Enter')saveLocalDnsModal()">
    </div>
    <div class="field">
      <label>Endereço IP (IPv4 ou IPv6)</label>
      <input id="mld-ip" type="text" list="local-dns-ips" placeholder="Ex: 192.168.1.50 ou fd00::50" onkeydown="if(event.key==='Enter')saveLocalDnsModal()">
    </div>
    <div class="modal-actions">
      <button class="btn btn-outline" onclick="closeLocalDnsModal()">Cancelar</button>
      <button class="btn btn-primary" onclick="saveLocalDnsModal()">Salvar Alterações</button>
    </div>
  </div>
</div>

<!-- Modal: Confirm Action -->
<div id="modal-confirm" class="modal-bg hidden" onclick="if(event.target===this)closeConfirmModal()">
  <div class="modal-box">
    <div class="modal-title" id="mc-title">Confirmar ação</div>
    <div class="modal-sub" id="mc-desc"></div>
    <div class="modal-actions">
      <button class="btn btn-outline" onclick="closeConfirmModal()">Cancelar</button>
      <button id="mc-ok" class="btn btn-primary">Confirmar</button>
    </div>
  </div>
</div>

<div id="toast"></div>

<script>
const LOGO_MARK_SVG = '<svg viewBox="0 0 120 120" fill="none"><path d="M12 52L56 14L94 46" stroke="var(--primary-light)" stroke-width="10" stroke-linecap="round" stroke-linejoin="round"/><path d="M26 24V40" stroke="var(--primary-light)" stroke-width="11" stroke-linecap="round"/><path d="M24 44V90C24 96.6 29.4 102 36 102H54" stroke="var(--primary-light)" stroke-width="10" stroke-linecap="round" stroke-linejoin="round"/><path d="M77 32C67.5 39.2 57 43 45 44.5V67C45 87.5 59.5 103.5 77 110C94.5 103.5 109 87.5 109 67V44.5C97 43 86.5 39.2 77 32Z" fill="var(--surface)" stroke="var(--primary-light)" stroke-width="9.5" stroke-linejoin="round"/><path d="M64 69.5L73.5 79L91.5 60.5" stroke="var(--primary-light)" stroke-width="9.5" stroke-linecap="round" stroke-linejoin="round"/></svg>';

const SUN_SVG = '<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><circle cx="12" cy="12" r="5"/><line x1="12" y1="1" x2="12" y2="3"/><line x1="12" y1="21" x2="12" y2="23"/><line x1="4.22" y1="4.22" x2="5.64" y2="5.64"/><line x1="18.36" y1="18.36" x2="19.78" y2="19.78"/><line x1="1" y1="12" x2="3" y2="12"/><line x1="21" y1="12" x2="23" y2="12"/><line x1="4.22" y1="19.78" x2="5.64" y2="18.36"/><line x1="18.36" y1="5.64" x2="19.78" y2="4.22"/></svg>';
const MOON_SVG = '<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><path d="M21 12.79A9 9 0 1 1 11.21 3 7 7 0 0 0 21 12.79z"/></svg>';

const ICONS = {
  home:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><path d="M3 9l9-7 9 7v11a2 2 0 0 1-2 2H5a2 2 0 0 1-2-2z"/><polyline points="9 22 9 12 15 12 15 22"/></svg>',
  parental:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><path d="M12 22s8-4 8-10V5l-8-3-8 3v7c0 6 8 10 8 10z"/><circle cx="12" cy="10" r="2.5"/><path d="M8.5 16c.8-1.8 2.1-2.5 3.5-2.5s2.7.7 3.5 2.5"/></svg>',
  privacy:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><rect x="3" y="11" width="18" height="11" rx="2" ry="2"/><path d="M7 11V7a5 5 0 0 1 10 0v4"/></svg>',
  logs:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><line x1="8" y1="6" x2="21" y2="6"/><line x1="8" y1="12" x2="21" y2="12"/><line x1="8" y1="18" x2="21" y2="18"/><line x1="3" y1="6" x2="3.01" y2="6"/><line x1="3" y1="12" x2="3.01" y2="12"/><line x1="3" y1="18" x2="3.01" y2="18"/></svg>',
  devices:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><rect x="2" y="3" width="20" height="14" rx="2" ry="2"/><line x1="8" y1="21" x2="16" y2="21"/><line x1="12" y1="17" x2="12" y2="21"/></svg>',
  settings:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><circle cx="12" cy="12" r="3"/><path d="M19.4 15a1.65 1.65 0 0 0 .33 1.82l.06.06a2 2 0 1 1-2.83 2.83l-.06-.06a1.65 1.65 0 0 0-1.82-.33 1.65 1.65 0 0 0-1 1.51V21a2 2 0 1 1-4 0v-.09A1.65 1.65 0 0 0 9 19.4a1.65 1.65 0 0 0-1.82.33l-.06.06a2 2 0 1 1-2.83-2.83l.06-.06a1.65 1.65 0 0 0 .33-1.82 1.65 1.65 0 0 0-1.51-1H3a2 2 0 1 1 0-4h.09A1.65 1.65 0 0 0 4.6 9a1.65 1.65 0 0 0-.33-1.82l-.06-.06a2 2 0 1 1 2.83-2.83l.06.06a1.65 1.65 0 0 0 1.82.33H9a1.65 1.65 0 0 0 1-1.51V3a2 2 0 1 1 4 0v.09a1.65 1.65 0 0 0 1 1.51 1.65 1.65 0 0 0 1.82-.33l.06-.06a2 2 0 1 1 2.83 2.83l-.06.06a1.65 1.65 0 0 0-.33 1.82V9c.26.6.85 1 1.51 1H21a2 2 0 1 1 0 4h-.09a1.65 1.65 0 0 0-1.51 1z"/></svg>'
};

const DEV_ICONS = [
  {id:0, label:'Genérico', svg:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><circle cx="12" cy="12" r="9"/><path d="M2 12h20"/></svg>'},
  {id:1, label:'Celular', svg:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><rect x="6" y="2" width="12" height="20" rx="2"/><line x1="12" y1="18" x2="12.01" y2="18"/></svg>'},
  {id:2, label:'Computador', svg:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><rect x="2" y="3" width="20" height="14" rx="2"/><line x1="8" y1="21" x2="16" y2="21"/><line x1="12" y1="17" x2="12" y2="21"/></svg>'},
  {id:3, label:'Smart TV', svg:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><rect x="2" y="5" width="20" height="14" rx="2"/><path d="M8 21h8"/></svg>'},
  {id:4, label:'Videogame', svg:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><rect x="2" y="7" width="20" height="10" rx="4"/><path d="M6 12h4M8 10v4M15 11h.01M18 13h.01"/></svg>'},
  {id:5, label:'Tablet', svg:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><rect x="4" y="2" width="16" height="20" rx="2"/><line x1="12" y1="18" x2="12.01" y2="18"/></svg>'}
];

const NAV_ITEMS = [
  {id:'dashboard', label:'Início', short:'Início', icon:ICONS.home},
  {id:'parental', label:'Controle Parental', short:'Parental', icon:ICONS.parental},
  {id:'privacy', label:'Privacidade & Listas', short:'Listas', icon:ICONS.privacy},
  {id:'querylog', label:'Registros', short:'Registros', icon:ICONS.logs},
  {id:'devices', label:'Dispositivos', short:'Aparelhos', icon:ICONS.devices},
  {id:'settings', label:'Configurações', short:'Ajustes', icon:ICONS.settings}
];

const NATIVE_TRACKERS = [
  {bit:0, code:'MI', bg:'#ff6900', name:'Xiaomi (MIUI / HyperOS)', desc:'Telemetria e anúncios nativos da Xiaomi (HaGeZi)'},
  {bit:1, code:'SM', bg:'#1428a0', name:'Samsung (Galaxy & TV)', desc:'Métricas, ACR e Samsung Ads (HaGeZi)'},
  {bit:2, code:'AP', bg:'#374151', name:'Apple (iOS / macOS)', desc:'Métricas e rastreamento nativo Apple (HaGeZi)'},
  {bit:3, code:'WN', bg:'#0078d4', name:'Windows & Office', desc:'Diagnóstico e telemetria Microsoft (HaGeZi)'},
  {bit:4, code:'TV', bg:'#a50034', name:'Smart TVs (LG / Roku)', desc:'Anúncios de tela inicial e ACR de TVs (HaGeZi)'},
  {bit:5, code:'GG', bg:'#34a853', name:'Android / Google', desc:'Coleta de logs, Firebase e adservice'},
  {bit:6, code:'HW', bg:'#cf0a2c', name:'Huawei / Oppo / Vivo', desc:'Telemetria nativa de aparelhos Huawei/Oppo/Vivo'}
];

const CATEGORIES = [
  {bit:0, code:'18+', bg:'#c92a2a', name:'Pornografia', desc:'Bloqueia conteúdo adulto, sites de acompanhantes, pornhub.com e lista completa HaGeZi NSFW.'},
  {bit:1, code:'BET', bg:'#d97706', name:'Jogos de Azar', desc:'Bloqueia sites e apps de apostas e cassinos (Bet365, Betano, Blaze, .bet.br) + lista HaGeZi.'},
  {bit:2, code:'DT', bg:'#db2777', name:'Namoro', desc:'Bloqueia todos os sites e apps de namoro (Tinder, Bumble, Badoo, Happn, Grindr, etc.).'},
  {bit:3, code:'SC', bg:'#4f46e5', name:'Redes Sociais', desc:'Bloqueia as principais redes sociais (Facebook, Instagram, TikTok, X, Reddit, Kwai).'}
];

const APPS_GAMES = [
  {bit:0, code:'TK', bg:'#111827', name:'TikTok', cat:'social', tag:'Rede'},
  {bit:1, code:'FB', bg:'#1877f2', name:'Facebook', cat:'social', tag:'Rede'},
  {bit:2, code:'IG', bg:'#e1306c', name:'Instagram', cat:'social', tag:'Rede'},
  {bit:3, code:'X',  bg:'#1f2937', name:'Twitter / X', cat:'social', tag:'Rede'},
  {bit:4, code:'YT', bg:'#ff0000', name:'YouTube', cat:'social', tag:'Vídeo'},
  {bit:5, code:'WA', bg:'#25d366', name:'WhatsApp', cat:'social', tag:'App'},
  {bit:6, code:'DC', bg:'#5865f2', name:'Discord', cat:'social', tag:'App'},
  {bit:7, code:'TW', bg:'#9146ff', name:'Twitch', cat:'social', tag:'Vídeo'},
  {bit:8, code:'NF', bg:'#e50914', name:'Netflix', cat:'social', tag:'Vídeo'},
  {bit:9, code:'RD', bg:'#ff4500', name:'Reddit', cat:'social', tag:'Site'},
  {bit:10, code:'SC', bg:'#d9a300', name:'Snapchat', cat:'social', tag:'App'},
  {bit:11, code:'TG', bg:'#229ed9', name:'Telegram', cat:'social', tag:'App'},
  {bit:12, code:'RB', bg:'#374151', name:'Roblox', cat:'game', tag:'Jogo'},
  {bit:13, code:'FN', bg:'#2563eb', name:'Fortnite (Epic)', cat:'game', tag:'Jogo'},
  {bit:14, code:'MC', bg:'#4d7c0f', name:'Minecraft', cat:'game', tag:'Jogo'},
  {bit:15, code:'FF', bg:'#ea580c', name:'Free Fire', cat:'game', tag:'Jogo'},
  {bit:16, code:'LoL', bg:'#0369a1', name:'League of Legends', cat:'game', tag:'Jogo'},
  {bit:17, code:'ST', bg:'#1b2838', name:'Steam', cat:'game', tag:'Jogo'},
  {bit:18, code:'PS', bg:'#003791', name:'PlayStation Network', cat:'game', tag:'Jogo'},
  {bit:19, code:'XB', bg:'#107c10', name:'Xbox Live', cat:'game', tag:'Jogo'}
];

const FALLBACK_CATALOG = [
  {name:'AdGuard DNS filter', description:'Lista principal oficial do AdGuard Home contra anúncios e rastreadores.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_1.txt', cat:'general'},
  {name:'AdAway Default Vivalist', description:'Lista leve focada em anúncios mobile e web.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_2.txt', cat:'general'},
  {name:'OISD Vivalist Small', description:'Lista otimizada e sem falsos positivos para dispositivos leves.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_5.txt', cat:'general'},
  {name:"HaGeZi's Normal Vivalist", description:'Bloqueio equilibrado de anúncios, trackers e telemetria.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_34.txt', cat:'general'},
  {name:"Steven Black's List", description:'Lista unificada clássica de adware e malware.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_33.txt', cat:'general'},
  {name:'1Hosts (Lite)', description:'Lista enxuta e rápida contra anúncios e trackers.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_24.txt', cat:'general'},
  {name:'AdGuard DNS Popup Hosts', description:'Bloqueia domínios de popups invasivos.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_59.txt', cat:'general'},
  {name:'Malicious URL Vivalist (URLHaus)', description:'Bloqueio atualizado de malware e sites maliciosos.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_11.txt', cat:'security'},
  {name:'Phishing Army', description:'Proteção contra sites de phishing e golpes.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_18.txt', cat:'security'},
  {name:'HaGeZi Threat Intelligence Feeds', description:'Proteção avançada contra golpes, phishing e malware.', downloadUrl:'https://adguardteam.github.io/HostlistsRegistry/assets/filter_44.txt', cat:'security'}
];

let gState = {
  ip:'', hostname:'cercaviva',
  dashData:null, chartMode:'24h',
  queryLog:[], blockedLog:[], logView:'all',
  rulesData:null, appFilter:'all',
  currentTab:'dashboard', cfgSub:'dns',
  syncTimer:null, dashTimer:null,
  modalDevIp:'', modalDevIcon:0, confirmCb:null,
  localDns:[], localDnsMax:64, modalLdnsIdx:-1,
  catalogCache:null, listUrls:new Set(), wasSyncing:false
};

function $(id){ return document.getElementById(id); }
function toast(msg){
  const t=$('toast'); t.textContent=msg; t.classList.add('show');
  clearTimeout(t._tm); t._tm=setTimeout(()=>t.classList.remove('show'),3200);
}
function esc(s){
  return String(s||'').replace(/[&<>"']/g,c=>({'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;',"'":'&#39;'}[c]));
}
function fmtNum(n){ return Number(n||0).toLocaleString('pt-BR'); }
function fmtShort(n){
  if(n>=1000000) return (n/1000000).toFixed(1)+'M';
  if(n>=1000) return (n/1000).toFixed(n>=10000?0:1)+'k';
  return String(n);
}
function fmtBytes(b){
  if(b<1024) return b+' B';
  if(b<1048576) return (b/1024).toFixed(1)+' KB';
  return (b/1048576).toFixed(2)+' MB';
}
function fmtUptime(s){
  const d=Math.floor(s/86400), h=Math.floor((s%86400)/3600), m=Math.floor((s%3600)/60);
  if(d>0) return `${d}d ${h}h ${m}m`;
  if(h>0) return `${h}h ${m}m`;
  return `${m}m ${s%60}s`;
}
function toggleStaticFields(chkId, boxId){ $(boxId).classList.toggle('hidden', !$(chkId).checked); }
function toggleUpstreamModeUi(){ $('doh-box').classList.toggle('hidden', $('set-upmode').value !== '0'); }

function updateThemeIcons(){
  const dark = document.documentElement.getAttribute('data-theme') === 'dark';
  document.querySelectorAll('.theme-ico').forEach(el=>el.innerHTML = dark ? SUN_SVG : MOON_SVG);
}
function toggleTheme(){
  const dark = document.documentElement.getAttribute('data-theme') === 'dark';
  if(dark){
    document.documentElement.removeAttribute('data-theme');
    try{ localStorage.setItem('cercaviva_theme','light'); }catch(e){}
  } else {
    document.documentElement.setAttribute('data-theme','dark');
    try{ localStorage.setItem('cercaviva_theme','dark'); }catch(e){}
  }
  updateThemeIcons();
}

function toggleProtMenu(ev){
  if(ev) ev.stopPropagation();
  $('prot-menu').classList.toggle('hidden');
}
document.addEventListener('click', ()=>{ const m=$('prot-menu'); if(m) m.classList.add('hidden'); });

function copyDnsIp(){
  const ip = gState.ip || '192.168.1.53';
  if(navigator.clipboard && navigator.clipboard.writeText){
    navigator.clipboard.writeText(ip).then(()=>toast('IP DNS copiado: '+ip)).catch(()=>fallbackCopy(ip));
  } else fallbackCopy(ip);
}
function fallbackCopy(txt){
  const ta=document.createElement('textarea'); ta.value=txt; document.body.appendChild(ta);
  ta.select(); document.execCommand('copy'); document.body.removeChild(ta);
  toast('IP DNS copiado: '+txt);
}

async function api(url, opts={}){
  const headers = Object.assign({'X-Requested-With':'Cerca Viva'}, opts.headers || {});
  const res = await fetch(url, Object.assign({}, opts, {headers}));
  const txt = await res.text();
  let data = {};
  try{ data = JSON.parse(txt); }catch(e){ data = {ok:false, error:txt}; }
  if(res.status === 401){ showLogin(); throw new Error('unauthorized'); }
  return data;
}

// ==================== INIT NAV & SELECTS ====================
function initChrome(){
  document.querySelectorAll('.logo-mark-slot').forEach(el=>el.innerHTML = LOGO_MARK_SVG);
  $('sb-nav').innerHTML = NAV_ITEMS.map(n=>`<button class="sb-item" data-tab="${n.id}" onclick="switchTab('${n.id}')">${n.icon}<span>${n.label}</span></button>`).join('');
  // 5 comfortable items on mobile bottom nav (settings lives in topbar gear button)
  $('bn-nav').innerHTML = NAV_ITEMS.filter(n=>n.id!=='settings').map(n=>`<button class="bn-item" data-tab="${n.id}" onclick="switchTab('${n.id}')">${n.icon}<span>${n.short}</span></button>`).join('');
  $('mb-cfg-btn').innerHTML = ICONS.settings;
  updateThemeIcons();
  let hOpts = '';
  for(let h=0;h<24;h++) hOpts += `<option value="${h}">${String(h).padStart(2,'0')}:00</option>`;
  $('par-bed-start').innerHTML = hOpts;
  $('par-bed-end').innerHTML = hOpts;
}

// ==================== BOOT / ROUTING ====================
async function boot(){
  initChrome();
  try{
    const st = await api('/api/status');
    gState.ip = st.ip || '';
    gState.hostname = st.hostname || 'cercaviva';
    if(!st.accountCreated){ showSetup(1); }
    else if(!st.wifiConfigured){ if(!st.authenticated) showLogin(); else showSetup(2); }
    else if(!st.authenticated){ showLogin(); }
    else { showApp(); }
  }catch(e){
    if(e.message !== 'unauthorized') toast('Erro ao conectar ao Cerca Viva');
  }
}

function showSetup(step){
  $('view-setup').classList.remove('hidden'); $('view-login').classList.add('hidden'); $('view-app').classList.add('hidden');
  setSetupStep(step);
}
function setSetupStep(step){
  [1,2,3].forEach(i=>{
    $('setup-step-'+i).classList.toggle('hidden', i!==step);
    const p=$('stp-'+i); p.classList.remove('active','done');
    if(i<step) p.classList.add('done'); else if(i===step) p.classList.add('active');
  });
  if(step===2) scanWifi('setup-wifi-list','sw-ssid');
}
function showLogin(){
  if(gState.dashTimer){ clearInterval(gState.dashTimer); gState.dashTimer=null; }
  if(gState.syncTimer){ clearTimeout(gState.syncTimer); gState.syncTimer=null; }
  $('view-setup').classList.add('hidden'); $('view-login').classList.remove('hidden'); $('view-app').classList.add('hidden');
  $('lg-user').focus();
}
function showApp(){
  $('view-setup').classList.add('hidden'); $('view-login').classList.add('hidden'); $('view-app').classList.remove('hidden');
  switchTab('dashboard');
  pollSyncStatus();
  if(!gState.dashTimer) gState.dashTimer = setInterval(()=>{
    if(gState.wasSyncing) return;
    if(gState.currentTab==='dashboard' || gState.currentTab==='devices') loadDashboard();
    else if(gState.currentTab==='querylog') loadQueryLog();
  }, 6000);
}

// ==================== SETUP WIZARD & AUTH ====================
async function submitSetupAccount(){
  const u=$('su-user').value.trim(), p=$('su-pass').value, p2=$('su-pass2').value;
  const err=$('su-err'); err.classList.add('hidden');
  if(u.length<3){ err.textContent='Usuário precisa ter pelo menos 3 caracteres.'; err.classList.remove('hidden'); return; }
  if(p.length<4){ err.textContent='Senha precisa ter pelo menos 4 caracteres.'; err.classList.remove('hidden'); return; }
  if(p!==p2){ err.textContent='As senhas não coincidem.'; err.classList.remove('hidden'); return; }
  const r = await api('/api/setup/account',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`user=${encodeURIComponent(u)}&pass=${encodeURIComponent(p)}`});
  if(r.ok) setSetupStep(2);
  else { err.textContent=r.error||'Erro ao criar conta'; err.classList.remove('hidden'); }
}

async function scanWifi(listId, inputId){
  const box=$(listId); box.classList.remove('hidden');
  box.innerHTML='<div style="padding:18px;text-align:center;color:var(--muted);font-size:13px">Escaneando redes Wi-Fi 2.4 GHz...</div>';
  try{
    const r = await api('/api/wifi/scan');
    if(!r.networks || !r.networks.length){ box.innerHTML='<div style="padding:18px;text-align:center;color:var(--muted);font-size:13px">Nenhuma rede encontrada.</div>'; return; }
    box.innerHTML = '';
    r.networks.forEach(n=>{
      const q = n.rssi>-55?4:n.rssi>-68?3:n.rssi>-78?2:1;
      const bars = [1,2,3,4].map(i=>`<span class="${i<=q?'on':''}" style="height:${i*3+2}px"></span>`).join('');
      const div = document.createElement('div');
      div.className = 'wifi-item';
      div.innerHTML = `<span>${esc(n.ssid)}</span><span class="wifi-meta">${n.open?'Aberta':'Protegida'} <span class="sig-bars">${bars}</span></span>`;
      div.onclick = ()=>{
        box.querySelectorAll('.wifi-item').forEach(x=>x.classList.remove('selected'));
        div.classList.add('selected');
        $(inputId).value = n.ssid;
      };
      box.appendChild(div);
    });
  }catch(e){ box.innerHTML='<div style="padding:18px;text-align:center;color:var(--danger);font-size:13px">Erro ao escanear</div>'; }
}

async function submitSetupWifi(){
  const ssid=$('sw-ssid').value.trim(), pass=$('sw-pass').value;
  const err=$('sw-err'); err.classList.add('hidden');
  if(!ssid){ err.textContent='Informe o nome da rede Wi-Fi (SSID).'; err.classList.remove('hidden'); return; }
  const btn=$('btn-connect-wifi'); btn.disabled=true; btn.textContent='Conectando ao roteador...';
  const params = new URLSearchParams({
    ssid, pass, useStatic:$('sw-static').checked?'1':'0',
    ip:$('sw-ip').value.trim(), gw:$('sw-gw').value.trim(), sn:$('sw-sn').value.trim()
  });
  try{
    const r = await api('/api/setup/wifi',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:params.toString()});
    if(r.ok && r.ip){
      $('done-ip').textContent = r.ip;
      $('done-mdns').textContent = 'http://'+(r.hostname||'cercaviva')+'.local';
      setSetupStep(3);
    } else {
      err.textContent = r.error || 'Não foi possível conectar. Verifique a senha e se a rede é 2.4 GHz.';
      err.classList.remove('hidden');
    }
  }catch(e){ err.textContent='Falha na comunicação com o ESP32.'; err.classList.remove('hidden'); }
  btn.disabled=false; btn.textContent='Conectar ao Wi-Fi';
}

async function finishSetup(){
  await api('/api/setup/finish',{method:'POST'});
  const ip = $('done-ip').textContent;
  toast('Cerca Viva ativado! Redirecionando...');
  setTimeout(()=>{ window.location.href = 'http://'+ip+'/'; }, 2500);
}

async function submitLogin(){
  const u=$('lg-user').value.trim(), p=$('lg-pass').value;
  const err=$('lg-err'); err.classList.add('hidden');
  const r = await api('/api/login',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`user=${encodeURIComponent(u)}&pass=${encodeURIComponent(p)}`});
  if(r.ok) boot();
  else { err.textContent=r.error||'Usuário ou senha incorretos'; err.classList.remove('hidden'); }
}
async function logout(){ await api('/api/logout',{method:'POST'}); showLogin(); }

// ==================== NAVIGATION ====================
function switchTab(tab){
  gState.currentTab = tab;
  document.querySelectorAll('[data-tab]').forEach(el=>el.classList.toggle('active', el.dataset.tab===tab));
  ['dashboard','parental','privacy','querylog','devices','settings'].forEach(id=>{
    const sec = $('tab-'+id);
    sec.classList.toggle('hidden', id!==tab);
  });
  if(tab==='dashboard' || tab==='devices') loadDashboard();
  if(tab==='parental') loadRules();
  if(tab==='privacy'){ loadLists(); loadRules(); }
  if(tab==='querylog') loadQueryLog();
  if(tab==='settings'){ loadSettings(); loadLocalDns(); updateGuideIps(); }
  window.scrollTo({top:0,behavior:'smooth'});
}

function setCfgSub(sub){
  gState.cfgSub = sub;
  ['dns','localdns','net','data','sys','guide'].forEach(s=>{
    $('cs-'+s).classList.toggle('active', s===sub);
    $('cfg-'+s).classList.toggle('hidden', s!==sub);
  });
  if(sub==='localdns') loadLocalDns();
  if(sub==='guide') updateGuideIps();
}
function openLocalDnsTab(){ switchTab('settings'); setCfgSub('localdns'); }

function setDonut(ringId, pctId, pct){
  const p = Math.max(0, Math.min(100, pct));
  const c = 119.4;
  const el = $(ringId);
  if(el){
    el.style.strokeDashoffset = (c - (c * p / 100)).toFixed(1);
    el.style.stroke = p >= 85 ? 'var(--danger)' : (p >= 70 ? 'var(--warn)' : 'var(--primary-light)');
  }
  if($(pctId)) $(pctId).textContent = p + '%';
}

// ==================== DASHBOARD & DEVICES ====================
async function loadDashboard(){
  try{
    const d = await api('/api/dashboard');
    gState.dashData = d;
    gState.ip = d.ip; gState.hostname = d.hostname;
    $('sb-ip').textContent = d.ip;
    $('mb-ip').textContent = d.ip;

    const mode = d.protectionMode || 'on';
    const pb = $('prot-btn');
    pb.classList.remove('paused','off');
    const modeLabels = {on:'Proteção Ativa', pause5:'Pausado (5m)', pause30:'Pausado (30m)', off:'Desativado'};
    $('prot-btn-lbl').textContent = modeLabels[mode] || 'Proteção Ativa';
    if(mode==='off') pb.classList.add('off');
    else if(mode!=='on') pb.classList.add('paused');
    document.querySelectorAll('.prot-opt').forEach(o=>o.classList.toggle('active', o.dataset.mode===mode));

    const isDoh = (d.upstreamMode === 0);
    $('sb-doh-badge').textContent = isDoh ? 'DoH Privado' : 'DNS UDP';
    $('sb-doh-badge').className = 'badge ' + (isDoh ? 'b-ok' : 'b-warn');

    const hc = $('hero-card');
    hc.classList.remove('paused','off');
    const devCnt = (d.topClients||[]).length;
    if(!d.protectionActive){
      if(d.protectionMode === 'off'){
        hc.classList.add('off');
        $('hero-title').textContent = 'Filtro desativado (Internet livre)';
        $('hero-sub').textContent = 'O DNS continua funcionando normalmente sem bloquear anúncios';
      } else {
        hc.classList.add('paused');
        const mins = Math.max(1, Math.ceil((d.pauseRemainingSec||0)/60));
        $('hero-title').textContent = `Filtro pausado (${mins} min restantes)`;
        $('hero-sub').textContent = 'Sua internet continua funcionando normalmente — o bloqueio volta sozinho ao fim do tempo';
      }
    } else {
      $('hero-title').textContent = 'Sua casa está protegida';
      $('hero-sub').textContent = `${fmtNum(d.blockedQueries)} anúncios e ameaças bloqueados em ${devCnt} ${devCnt===1?'dispositivo':'dispositivos'} ativos`;
    }

    let pills = `<span class="badge ${isDoh?'b-ok':'b-warn'}">${isDoh?'DoH Criptografado':'Modo DNS UDP'}</span>`;
    if(d.youtubeRestrict===2) pills += `<span class="badge b-green">YouTube Restrito: Estrito</span>`;
    else if(d.youtubeRestrict===1) pills += `<span class="badge b-green">YouTube Restrito: Moderado</span>`;
    if(d.safeSearch) pills += `<span class="badge b-green">SafeSearch Ativo</span>`;
    if(d.bedtimeActive) pills += `<span class="badge b-purple">Horário de Pausa Ativo</span>`;
    if(d.localDnsCount>0) pills += `<span class="badge b-blue">DNS Local: ${d.localDnsCount}</span>`;
    $('hero-pills').innerHTML = pills;
    updateLocalDnsIpSuggestions(d.topClients||[]);

    const pctNum = Number(d.blockedPct||0);
    $('k-total').textContent = fmtNum(d.totalQueries);
    $('k-ret').textContent = `Retenção: ${d.retentionDays||30} dias`;
    $('k-blocked').textContent = fmtNum(d.blockedQueries);
    $('k-pct').textContent = pctNum.toFixed(1)+'%';
    $('k-pct-bar').style.width = Math.min(100, pctNum).toFixed(1)+'%';
    $('k-lat').textContent = Number(d.avgLatencyMs||0).toFixed(1)+' ms';
    $('k-cache').textContent = Number(d.cacheHitPct||0).toFixed(1)+'%';
    $('k-hashes').textContent = fmtNum(d.totalHashes);

    const hashBytes = (d.totalHashes||0)*8;
    if(d.estRawBytes > hashBytes && d.totalHashes > 0){
      const savedPct = (100 - (hashBytes*100/d.estRawBytes)).toFixed(0);
      $('k-ratio').textContent = `${fmtBytes(hashBytes)} (-${savedPct}% espaço)`;
    } else {
      $('k-ratio').textContent = fmtBytes(hashBytes) + ' na Flash';
    }

    if(d.chipModel && $('sys-chip-title')) $('sys-chip-title').textContent = `Saúde do ${d.chipModel} (Operação 24/7)`;
    $('sys-uptime').textContent = 'Ligado há ' + fmtUptime(d.uptimeSec||0);
    $('sys-ram').textContent = `${fmtBytes(d.freeHeap)} livres`;
    const totalHeap = d.totalHeap || 327680;
    const ramPct = Math.max(5, Math.min(100, Math.round((1 - (d.freeHeap/totalHeap))*100)));
    setDonut('ring-ram','pct-ram', ramPct);

    $('sys-flash').textContent = `${fmtBytes(d.fsUsed)} / ${fmtBytes(d.fsTotal)}`;
    const fsPct = d.fsTotal ? Math.max(2, Math.min(100, Math.round((d.fsUsed*100)/d.fsTotal))) : 0;
    setDonut('ring-flash','pct-flash', fsPct);

    $('sys-wifi').textContent = `${d.ssid} (${d.rssi} dBm)`;
    const q = d.rssi>-55?4:d.rssi>-68?3:d.rssi>-78?2:1;
    $('sys-wifi-bars').innerHTML = [1,2,3,4].map(i=>`<span class="${i<=q?'on':''}" style="height:${i*3+3}px"></span>`).join('');
    $('sys-mdns').textContent = `http://${d.hostname}.local`;
    $('sys-doh').textContent = isDoh ? `${fmtNum(d.dohServed)} consultas` : 'Modo UDP 53';
    $('sys-cache-sub').textContent = `Cache: ${d.cacheUsed}/${d.cacheMax}`;

    renderChart();
    renderTopList('top-blocked', d.topVivaed||[], true);
    renderTopList('top-queried', d.topQueried||[], false);
    renderDevices(d.topClients||[]);
    updateGuideIps();
  }catch(e){}
}

function setChartMode(m){
  gState.chartMode = m;
  $('ch-24h').classList.toggle('active', m==='24h');
  $('ch-days').classList.toggle('active', m==='days');
  renderChart();
}

function renderChart(){
  const d = gState.dashData; if(!d) return;
  const box = $('chart-main'), axis = $('chart-axis');
  if(gState.chartMode === '24h'){
    const al = d.hourlyAllowed||[], bl = d.hourlyVivaed||[];
    let maxV = 1;
    for(let i=0;i<24;i++){ const t=(al[i]||0)+(bl[i]||0); if(t>maxV) maxV=t; }
    $('cg-max').textContent = fmtShort(maxV);
    $('cg-mid').textContent = fmtShort(Math.round(maxV/2));
    let html='';
    for(let i=0;i<24;i++){
      const a=al[i]||0, b=bl[i]||0;
      const hA = Math.round((a/maxV)*158), hB = Math.round((b/maxV)*158);
      html += `<div class="bar-col">
        <div class="bar-tip tnum">${fmtNum(a+b)} consultas &bull; ${fmtNum(b)} bloq.</div>
        <div class="bar-stack">
          ${hB>0?`<div class="bar-seg bar-block" style="height:${Math.max(3,hB)}px"></div>`:''}
          ${hA>0?`<div class="bar-seg bar-allow" style="height:${Math.max(3,hA)}px"></div>`:''}
        </div>
      </div>`;
    }
    box.innerHTML = html;
    axis.innerHTML = '<span>-24h</span><span>-18h</span><span>-12h</span><span>-6h</span><span>Agora</span>';
  } else {
    const days = d.dailyHistory||[];
    if(!days.length){
      $('cg-max').textContent = '-'; $('cg-mid').textContent = '-';
      box.innerHTML = '<div style="margin:auto;color:var(--muted);font-size:13px">Sem histórico diário suficiente ainda</div>';
      axis.innerHTML = '<span>Início</span><span>Hoje</span>';
      return;
    }
    let maxV = 1;
    days.forEach(x=>{ if((x.a+x.b)>maxV) maxV=x.a+x.b; });
    $('cg-max').textContent = fmtShort(maxV);
    $('cg-mid').textContent = fmtShort(Math.round(maxV/2));
    box.innerHTML = days.map(x=>{
      const hA = Math.round((x.a/maxV)*158), hB = Math.round((x.b/maxV)*158);
      const dt = x.d > 15000 ? new Date(x.d*86400*1000).toLocaleDateString('pt-BR',{day:'2-digit',month:'2-digit'}) : ('Dia '+x.d);
      return `<div class="bar-col">
        <div class="bar-tip tnum">${dt}: ${fmtNum(x.a+x.b)} (${fmtNum(x.b)} bloq.)</div>
        <div class="bar-stack">
          ${hB>0?`<div class="bar-seg bar-block" style="height:${Math.max(3,hB)}px"></div>`:''}
          ${hA>0?`<div class="bar-seg bar-allow" style="height:${Math.max(3,hA)}px"></div>`:''}
        </div>
      </div>`;
    }).join('');
    axis.innerHTML = `<span>Retenção: últimos ${d.retentionDays||30} dias</span><span>Hoje</span>`;
  }
}

function renderTopList(elId, arr, isRed){
  const el=$(elId);
  if(!arr.length){ el.innerHTML='<div class="card-sub">Nenhuma atividade registrada ainda...</div>'; return; }
  const maxC = Math.max(1, arr[0].count);
  el.innerHTML = arr.map(x=>`<div class="rank-row">
    <div class="rank-head"><span class="rank-name mono" title="${esc(x.name)}">${esc(x.name)}</span><span class="tnum" style="font-weight:700">${fmtNum(x.count)}</span></div>
    <div class="rank-track"><div class="rank-fill ${isRed?'red':''}" style="width:${Math.round(x.count*100/maxC)}%"></div></div>
  </div>`).join('');
}

function renderDevices(arr){
  const grid = $('devices-grid');
  grid.innerHTML = '';
  if(!arr.length){
    grid.innerHTML = `<div class="card empty-state" style="grid-column:1/-1">${ICONS.devices}<div>Nenhum aparelho enviou consultas DNS ainda.<br>Aponte o DNS do roteador ou do seu celular/PC para <strong>${esc(gState.ip)}</strong>.</div></div>`;
    return;
  }
  arr.forEach(c=>{
    const ico = (DEV_ICONS[c.icon] || DEV_ICONS[0]).svg;
    const pct = c.count ? ((c.blocked*100)/c.count).toFixed(1) : '0.0';
    const card = document.createElement('div');
    card.className = 'dev-card';
    card.innerHTML = `<div class="dev-top">
      <div style="display:flex;align-items:center;gap:11px;min-width:0">
        <div class="dev-ico">${ico}</div>
        <div style="min-width:0">
          <div style="font-weight:800;font-size:15px;overflow:hidden;text-overflow:ellipsis;white-space:nowrap">${esc(c.name || 'Dispositivo sem nome')}</div>
          <div class="mono" style="color:var(--muted);font-size:12px">${esc(c.ip)}</div>
        </div>
      </div>
      <button class="btn btn-outline btn-sm">Editar</button>
    </div>
    <div style="display:flex;justify-content:space-between;font-size:12.5px" class="tnum">
      <span><strong>${fmtNum(c.count)}</strong> consultas</span>
      <span style="color:var(--danger)"><strong>${fmtNum(c.blocked)}</strong> bloqueados (${pct}%)</span>
    </div>
    <div class="rank-track"><div class="rank-fill red" style="width:${Math.min(100,Math.round(Number(pct)))}%"></div></div>`;
    card.querySelector('button').onclick = ()=>openDeviceModal(c.ip, c.name||'', c.icon||0);
    grid.appendChild(card);
  });
}

async function changeProtectionMode(val){
  $('prot-menu').classList.add('hidden');
  const r = await api('/api/protection',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:'mode='+val});
  if(r.ok){
    toast(val==='on' ? 'Proteção reativada!' : 'Filtro pausado (internet continua ativa)');
    loadDashboard();
  }
}

// ==================== ADGUARD HOME OFFICIAL FILTER CATALOG ====================
async function openAdguardCatalog(){
  $('modal-catalog').classList.remove('hidden');
  if(!gState.catalogCache){
    $('cat-list').innerHTML = '<div style="padding:24px;text-align:center;color:var(--muted)">Carregando catálogo oficial do AdGuard Home (66+ listas)...</div>';
    try{
      const res = await fetch('https://adguardteam.github.io/HostlistsRegistry/assets/filters.json');
      const data = await res.json();
      const tagMap = {};
      (data.tags||[]).forEach(t=>{ tagMap[t.tagId] = t.keyword || ''; });
      gState.catalogCache = (data.filters||[]).map(f=>{
        let cat = 'other';
        const kws = (f.tags||[]).map(id=>tagMap[id]||'');
        if(kws.includes('purpose:general')) cat = 'general';
        else if(kws.includes('purpose:security')) cat = 'security';
        else if(kws.includes('purpose:regional') || kws.some(k=>k.startsWith('lang:'))) cat = 'regional';
        return { name:f.name, description:f.description||'', downloadUrl:f.downloadUrl, cat };
      });
    }catch(e){
      gState.catalogCache = FALLBACK_CATALOG;
    }
  }
  renderCatalogItems();
}
function closeCatalogModal(){ $('modal-catalog').classList.add('hidden'); }
function renderCatalogItems(){
  const list = gState.catalogCache || FALLBACK_CATALOG;
  const q = ($('cat-search').value||'').toLowerCase();
  const c = $('cat-tag').value;
  const filtered = list.filter(x=>{
    if(c !== 'all' && x.cat !== c) return false;
    if(q && !x.name.toLowerCase().includes(q) && !x.description.toLowerCase().includes(q)) return false;
    return true;
  });
  const box = $('cat-list');
  box.innerHTML = '';
  if(!filtered.length){
    box.innerHTML = '<div style="padding:24px;text-align:center;color:var(--muted)">Nenhuma lista encontrada com esse filtro.</div>';
    return;
  }
  filtered.slice(0, 60).forEach(item=>{
    const added = gState.listUrls && gState.listUrls.has(item.downloadUrl);
    const row = document.createElement('div');
    row.className = 'cat-item';
    row.innerHTML = `<div style="min-width:0;flex:1">
      <div style="font-weight:700;font-size:14px">${esc(item.name)}</div>
      <div class="card-sub" style="font-size:12px">${esc(item.description)}</div>
    </div>
    <button class="btn ${added?'btn-outline':'btn-primary'} btn-sm" ${added?'disabled':''}>${added?'Já adicionada':'+ Adicionar'}</button>`;
    if(!added){
      row.querySelector('button').onclick = async (ev)=>{
        const btn = ev.currentTarget;
        btn.disabled = true; btn.textContent = 'Adicionando...';
        const r = await api('/api/lists/add',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`name=${encodeURIComponent(item.name.slice(0,38))}&url=${encodeURIComponent(item.downloadUrl)}`});
        if(r.ok){
          gState.listUrls.add(item.downloadUrl);
          btn.className='btn btn-outline btn-sm';
          btn.textContent='Já adicionada';
          toast('Lista adicionada!');
          pollSyncStatus();
          loadLists();
        }
        else { btn.disabled=false; btn.textContent='+ Adicionar'; toast(r.error||'Limite de listas atingido'); }
      };
    }
    box.appendChild(row);
  });
}

// ==================== CUSTOM MODALS ====================
function openDeviceModal(ip, name, icon){
  gState.modalDevIp = ip; gState.modalDevIcon = icon||0;
  $('md-ip-sub').textContent = 'Endereço IP: ' + ip;
  $('md-name').value = name || '';
  renderIconPicker();
  $('modal-device').classList.remove('hidden');
  setTimeout(()=>$('md-name').focus(), 50);
}
function closeDeviceModal(){ $('modal-device').classList.add('hidden'); }
function renderIconPicker(){
  $('md-icons').innerHTML = DEV_ICONS.map(ic=>`<button type="button" class="ipick ${ic.id===gState.modalDevIcon?'active':''}" onclick="pickDevIcon(${ic.id})">${ic.svg}<span>${ic.label}</span></button>`).join('');
}
function pickDevIcon(id){ gState.modalDevIcon = id; renderIconPicker(); }
async function saveDeviceModal(){
  const nm = $('md-name').value.trim();
  const r = await api('/api/clients/rename',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`ip=${encodeURIComponent(gState.modalDevIp)}&name=${encodeURIComponent(nm)}&icon=${gState.modalDevIcon}`});
  if(r.ok){ closeDeviceModal(); toast('Dispositivo atualizado!'); loadDashboard(); if(gState.currentTab==='querylog') loadQueryLog(); }
}

function confirmAction(title, desc, cb){
  $('mc-title').textContent = title;
  $('mc-desc').textContent = desc;
  gState.confirmCb = cb;
  $('mc-ok').onclick = ()=>{ closeConfirmModal(); if(gState.confirmCb) gState.confirmCb(); };
  $('modal-confirm').classList.remove('hidden');
}
function closeConfirmModal(){ $('modal-confirm').classList.add('hidden'); }

// ==================== CONTROLE PARENTAL & REGRAS ====================
async function loadRules(){
  const d = await api('/api/rules');
  gState.rulesData = d;

  [0,1,2].forEach(i=>{ const el=$('yt-opt-'+i); if(el) el.classList.toggle('active', (d.youtubeRestrict||0)===i); });
  if($('par-safesearch')) $('par-safesearch').checked = !!d.safeSearch;
  if($('par-bed-en')) $('par-bed-en').checked = !!d.bedtimeEnabled;
  if($('par-bed-start')) $('par-bed-start').value = String(d.bedtimeStart ?? 22);
  if($('par-bed-end')) $('par-bed-end').value = String(d.bedtimeEnd ?? 7);

  const nMask = d.nativeMask || 0;
  $('native-grid').innerHTML = NATIVE_TRACKERS.map(t=>{
    const on = (nMask & (1<<t.bit)) !== 0;
    return `<div class="svc-card ${on?'privacy':''}">
      <div class="svc-left">
        <div class="brand-av" style="background:${t.bg}">${t.code}</div>
        <div style="min-width:0"><div style="font-weight:700;font-size:13.5px">${t.name}</div><div class="card-sub" style="font-size:11.5px">${t.desc}</div></div>
      </div>
      <label class="switch"><input type="checkbox" ${on?'checked':''} onchange="toggleMask('native',${t.bit},this.checked,true)"><span class="slider"></span></label>
    </div>`;
  }).join('');

  const cMask = d.categoriesMask || 0;
  $('cat-grid').innerHTML = CATEGORIES.map(c=>{
    const on = (cMask & (1<<c.bit)) !== 0;
    return `<div class="svc-card ${on?'blocked':''}">
      <div class="svc-left">
        <div class="brand-av" style="background:${c.bg}">${c.code}</div>
        <div style="min-width:0"><div style="font-weight:700;font-size:14px">${c.name}</div><div class="card-sub" style="font-size:11.5px">${c.desc}</div></div>
      </div>
      <label class="switch"><input type="checkbox" ${on?'checked':''} onchange="toggleMask('category',${c.bit},this.checked,${c.bit<3})"><span class="slider"></span></label>
    </div>`;
  }).join('');

  renderAppsGrid();
  renderRuleList('deny-list','deny-count', d.deny||[], 'deny');
  renderRuleList('allow-list','allow-count', d.allow||[], 'allow');
}

function setAppFilter(f){
  gState.appFilter = f;
  ['all','social','game'].forEach(k=>$('af-'+k).classList.toggle('active', k===f));
  renderAppsGrid();
}

function renderAppsGrid(){
  if(!gState.rulesData) return;
  const aMask = gState.rulesData.appsMask || 0;
  const q = ($('app-search').value||'').toLowerCase();
  const list = APPS_GAMES.filter(a=>{
    if(gState.appFilter !== 'all' && a.cat !== gState.appFilter) return false;
    if(q && !a.name.toLowerCase().includes(q)) return false;
    return true;
  });
  $('apps-grid').innerHTML = list.map(a=>{
    const on = ((aMask >>> a.bit) & 1) !== 0;
    return `<div class="svc-card ${on?'blocked':''}">
      <div class="svc-left">
        <div class="brand-av" style="background:${a.bg}">${a.code}</div>
        <div style="min-width:0"><div style="font-weight:700;font-size:13.5px">${a.name}</div><span class="badge b-muted" style="margin-top:2px">${a.tag}</span></div>
      </div>
      <label class="switch"><input type="checkbox" ${on?'checked':''} onchange="toggleMask('app',${a.bit},this.checked,false)"><span class="slider"></span></label>
    </div>`;
  }).join('');
}

async function setYoutubeMode(m){
  const r = await api('/api/parental',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:'ytMode='+m});
  if(r.ok){ toast('Modo Restrito do YouTube atualizado!'); loadRules(); }
}

async function saveParentalExtras(){
  const p = new URLSearchParams({
    safeSearch: $('par-safesearch').checked ? '1' : '0',
    bedEnabled: $('par-bed-en').checked ? '1' : '0',
    bedStart: $('par-bed-start').value,
    bedEnd: $('par-bed-end').value
  });
  const r = await api('/api/parental',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:p.toString()});
  if(r.ok) toast('Controle Parental salvo!');
}

async function toggleMask(group, bit, en, hasGithubList){
  await api('/api/filters/toggle',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`group=${group}&bit=${bit}&enabled=${en?1:0}`});
  toast(en ? 'Bloqueio ativado imediatamente!' : 'Bloqueio desativado');
  if(hasGithubList) pollSyncStatus();
  loadRules();
}

function renderRuleList(elId, cntId, arr, type){
  $(cntId).textContent = arr.length;
  const el=$(elId); el.innerHTML = '';
  if(!arr.length){ el.innerHTML='<div class="card-sub">Nenhum domínio cadastrado.</div>'; return; }
  arr.forEach(dom=>{
    const row = document.createElement('div');
    row.style.cssText = 'display:flex;justify-content:space-between;align-items:center;padding:8px 10px;border-bottom:1px solid var(--border)';
    row.innerHTML = `<span class="mono">${esc(dom)}</span><button class="btn btn-ghost btn-sm">Remover</button>`;
    row.querySelector('button').onclick = ()=>removeCustomRule(type, dom);
    el.appendChild(row);
  });
}
async function addCustomRule(type){
  const inp = $(type==='deny'?'add-deny-input':'add-allow-input');
  const dom = inp.value.trim(); if(!dom) return;
  const r = await api('/api/rules/add',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`type=${type}&domain=${encodeURIComponent(dom)}`});
  if(r.ok){ inp.value=''; toast('Regra aplicada!'); loadRules(); }
  else toast(r.error||'Domínio inválido');
}
async function removeCustomRule(type, dom){
  await api('/api/rules/remove',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`type=${type}&domain=${encodeURIComponent(dom)}`});
  toast('Regra removida'); loadRules();
}

// ==================== BLOCKLISTS & HASH SYNC ====================
async function loadLists(){
  const d = await api('/api/lists');
  gState.listUrls = new Set((d.lists||[]).map(l=>l.url));
  $('hl-total').textContent = fmtNum(d.totalHashes);
  const hb = (d.totalHashes||0)*8;
  $('hl-size').textContent = `${fmtBytes(hb)} (original ~${fmtBytes(d.estRawBytes||0)})`;
  $('hl-flash').textContent = `${fmtBytes(d.fsFree)} livres de ${fmtBytes(d.fsTotal)}`;
  $('sync-schedule').value = String(d.autoUpdateMode||0);

  const tb = $('lists-body'); tb.innerHTML = '';
  (d.lists||[]).forEach((l,i)=>{
    let st = '<span class="badge b-green">Aguardando</span>';
    if(!l.enabled) st = '<span class="badge b-muted">Inativa</span>';
    else if(l.httpCode === 200 || l.count > 0) st = '<span class="badge b-ok">OK</span>';
    else if(l.httpCode !== 0) st = `<span class="badge b-red">Erro ${l.httpCode}</span>`;
    const tr = document.createElement('tr');
    tr.innerHTML = `<td><label class="switch"><input type="checkbox" ${l.enabled?'checked':''}><span class="slider"></span></label></td>
      <td style="font-weight:700">${esc(l.name)}</td>
      <td class="mono" style="max-width:260px;overflow:hidden;text-overflow:ellipsis;white-space:nowrap" title="${esc(l.url)}">${esc(l.url)}</td>
      <td><span class="badge b-green tnum">${fmtNum(l.count)}</span></td>
      <td>${st}</td>
      <td><button class="btn btn-danger btn-sm">Excluir</button></td>`;
    tr.querySelector('input').onchange = (ev)=>toggleList(i, ev.target.checked);
    tr.querySelector('button').onclick = ()=>confirmAction('Excluir lista?', `Remover "${l.name}"?`, ()=>deleteList(i));
    tb.appendChild(tr);
  });
}
async function toggleList(idx, en){
  await api('/api/lists/toggle',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`idx=${idx}&enabled=${en?1:0}`});
  toast(en ? 'Lista ativada!' : 'Lista desativada');
  pollSyncStatus();
  loadLists();
}
async function addVivalist(){
  const name=$('nl-name').value.trim(), url=$('nl-url').value.trim();
  if(!name||!url){ toast('Preencha nome e URL da lista'); return; }
  const r = await api('/api/lists/add',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`name=${encodeURIComponent(name)}&url=${encodeURIComponent(url)}`});
  if(r.ok){ $('nl-name').value=''; $('nl-url').value=''; toast('Lista adicionada!'); pollSyncStatus(); loadLists(); }
  else toast(r.error||'Erro ao adicionar');
}
async function deleteList(idx){
  await api('/api/lists/delete',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`idx=${idx}`});
  toast('Lista removida'); pollSyncStatus(); loadLists();
}
async function saveSyncSchedule(){
  await api('/api/lists/schedule',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:'mode='+$('sync-schedule').value});
  toast('Agendamento salvo');
}
async function pollSyncStatus(){
  try{
    const s = await api('/api/sync/status');
    if(s.running){
      gState.wasSyncing = true;
      clearTimeout(gState.syncTimer);
      gState.syncTimer = setTimeout(pollSyncStatus, 3000);
    } else {
      if(gState.wasSyncing){
        gState.wasSyncing = false;
        loadDashboard();
        if(gState.currentTab==='privacy') loadLists();
      }
    }
  }catch(e){}
}

// ==================== REGISTROS ====================
function setLogView(v){
  gState.logView = v;
  $('st-all').classList.toggle('active', v==='all');
  $('st-blk').classList.toggle('active', v==='blocked');
  loadQueryLog();
}
async function loadQueryLog(){
  try{
    const d = await api('/api/querylog?view='+encodeURIComponent(gState.logView||'all'));
    if(d.entries) gState.queryLog = d.entries;
    if(d.blockedEntries) gState.blockedLog = d.blockedEntries;
    $('blk-cnt-badge').textContent = (d.blockedCount != null) ? d.blockedCount : gState.blockedLog.length;
    renderQueryLog();
  }catch(e){}
}
function qTypeName(t){
  return ({1:'A',28:'AAAA',5:'CNAME',15:'MX',16:'TXT',65:'HTTPS',64:'SVCB',12:'PTR',33:'SRV'})[t] || ('T'+t);
}
function statusBadge(s){
  if(s===1) return '<span class="badge b-red">Bloqueado (Hash)</span>';
  if(s===2) return '<span class="badge b-red">Bloqueado (Manual)</span>';
  if(s===3) return '<span class="badge b-red">App / Jogo</span>';
  if(s===6) return '<span class="badge b-warn">Rastreamento Nativo</span>';
  if(s===7) return '<span class="badge b-red">Categoria</span>';
  if(s===8) return '<span class="badge b-purple">YouTube Restrito / Safe</span>';
  if(s===9) return '<span class="badge b-purple">Horário de Pausa</span>';
  if(s===10) return '<span class="badge b-blue">DNS Local</span>';
  if(s===4) return '<span class="badge b-purple">Whitelist</span>';
  if(s===5) return '<span class="badge b-ok">Cache RAM</span>';
  return '<span class="badge b-green">Permitido</span>';
}
function fmtTime(ts){
  if(ts > 1700000000) return new Date(ts*1000).toLocaleTimeString('pt-BR',{hour:'2-digit',minute:'2-digit',second:'2-digit'});
  return fmtUptime(ts);
}
function renderQueryLog(){
  const q = ($('ql-search').value||'').toLowerCase();
  const reason = $('ql-reason').value;
  const src = (gState.logView === 'blocked') ? gState.blockedLog : gState.queryLog;
  const rows = src.filter(e=>{
    if(reason !== 'all' && String(e.status) !== reason) return false;
    if(q && !e.domain.toLowerCase().includes(q) && !e.client.includes(q) && !(e.clientName||'').toLowerCase().includes(q)) return false;
    return true;
  });

  const body = $('ql-body'), mob = $('ql-mobile');
  body.innerHTML = ''; mob.innerHTML = '';
  if(!rows.length){
    body.innerHTML=`<tr><td colspan="7"><div class="empty-state">${ICONS.logs}<div>Nenhum registro encontrado com este filtro</div></div></td></tr>`;
    mob.innerHTML=`<div class="empty-state">${ICONS.logs}<div>Nenhum registro encontrado</div></div>`;
    return;
  }

  rows.forEach(e=>{
    const isB = (e.status===1||e.status===2||e.status===3||e.status===6||e.status===7||e.status===9);
    const isLocal = (e.status===10);
    const actType = isB ? 'allow' : 'deny';
    const btnCls = isLocal ? 'btn-outline' : (isB ? 'btn-success' : 'btn-danger');
    const btnTxt = isLocal ? 'Gerenciar' : (isB ? 'Liberar' : 'Bloquear');
    const cliHtml = e.clientName
      ? `<strong>${esc(e.clientName)}</strong><div class="mono" style="font-size:11px;color:var(--muted)">${esc(e.client)}</div>`
      : `<span class="mono">${esc(e.client)}</span>`;

    const tr = document.createElement('tr');
    tr.innerHTML = `<td class="mono tnum">${fmtTime(e.ts)}</td>
      <td>${statusBadge(e.status)}</td>
      <td class="mono" style="font-weight:600">${esc(e.domain)}</td>
      <td><span class="badge b-muted">${qTypeName(e.qtype)}</span></td>
      <td>${cliHtml}</td>
      <td class="mono tnum">${e.lat} ms</td>
      <td><button class="btn ${btnCls} btn-sm">${btnTxt}</button></td>`;
    tr.querySelector('button').onclick = isLocal ? openLocalDnsTab : ()=>quickRule(actType, e.domain);
    body.appendChild(tr);

    const mc = document.createElement('div');
    mc.className = 'log-mcard';
    mc.innerHTML = `<div class="log-mtop">${statusBadge(e.status)}<span class="mono tnum" style="color:var(--muted);font-size:11.5px">${fmtTime(e.ts)} &bull; ${e.lat} ms</span></div>
      <div class="log-mdom mono">${esc(e.domain)}</div>
      <div class="log-mbot"><span style="font-size:12px;color:var(--muted)">${esc(e.clientName||e.client)} (${qTypeName(e.qtype)})</span><button class="btn ${btnCls} btn-sm">${btnTxt}</button></div>`;
    mc.querySelector('button').onclick = isLocal ? openLocalDnsTab : ()=>quickRule(actType, e.domain);
    mob.appendChild(mc);
  });
}
async function quickRule(type, domain){
  const r = await api('/api/rules/add',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`type=${type}&domain=${encodeURIComponent(domain)}`});
  if(r.ok){ toast((type==='deny'?'Bloqueado: ':'Liberado: ')+domain); loadQueryLog(); }
  else toast(r.error||'Erro ao aplicar regra');
}

// ==================== LOCAL DNS RECORDS ====================
function updateLocalDnsIpSuggestions(clients){
  const dl = $('local-dns-ips');
  if(!dl) return;
  dl.innerHTML = (clients||[]).map(c=>`<option value="${esc(c.ip)}">${esc(c.name||c.ip)}</option>`).join('');
}
async function loadLocalDns(){
  try{
    const d = await api('/api/local-dns');
    gState.localDns = d.records || [];
    gState.localDnsMax = d.max || 64;
    if($('ldns-count')) $('ldns-count').textContent = `${gState.localDns.length} / ${gState.localDnsMax}`;
    if($('ldns-auto-host')) $('ldns-auto-host').textContent = (gState.hostname||'cercaviva')+'.local';
    if($('ldns-auto-ip')) $('ldns-auto-ip').textContent = gState.ip || '192.168.1.53';
    renderLocalDns();
  }catch(e){}
}
function renderLocalDns(){
  const q = ($('ldns-search')?$('ldns-search').value:'').toLowerCase().trim();
  const rows = (gState.localDns||[]).filter(r=>{
    if(!q) return true;
    return r.domain.toLowerCase().includes(q) || r.ip.toLowerCase().includes(q) || r.type.toLowerCase().includes(q);
  });
  const body = $('ldns-body'), mob = $('ldns-mobile');
  if(!body || !mob) return;
  body.innerHTML = ''; mob.innerHTML = '';
  if(!rows.length){
    const msg = (gState.localDns||[]).length ? 'Nenhum registro encontrado com esse filtro.' : 'Nenhum registro DNS local cadastrado ainda.';
    body.innerHTML = `<tr><td colspan="5" style="text-align:center;color:var(--muted);padding:24px">${msg}</td></tr>`;
    mob.innerHTML = `<div style="text-align:center;color:var(--muted);padding:20px;font-size:13px">${msg}</div>`;
    return;
  }
  rows.forEach(r=>{
    const typeBadges = `<span class="badge b-blue">${esc(r.type)}</span>` + (r.wildcard ? ' <span class="badge b-purple">Curinga</span>' : '');
    const tr = document.createElement('tr');
    tr.innerHTML = `<td><label class="switch"><input type="checkbox" ${r.enabled?'checked':''}><span class="slider"></span></label></td>
      <td class="mono" style="font-weight:700">${esc(r.domain)}</td>
      <td>${typeBadges}</td>
      <td class="mono">${esc(r.ip)}</td>
      <td><div style="display:flex;gap:6px"><button class="btn btn-outline btn-sm" data-act="edit">Editar</button><button class="btn btn-danger btn-sm" data-act="del">Excluir</button></div></td>`;
    tr.querySelector('input').onchange = (ev)=>toggleLocalDns(r.idx, ev.target.checked);
    tr.querySelector('[data-act="edit"]').onclick = ()=>openLocalDnsModal(r.idx);
    tr.querySelector('[data-act="del"]').onclick = ()=>confirmAction('Excluir registro DNS local?', `Remover "${r.domain}" (${r.ip})?`, ()=>deleteLocalDns(r.idx));
    body.appendChild(tr);

    const mc = document.createElement('div');
    mc.className = 'log-mcard';
    mc.innerHTML = `<div class="log-mtop"><div>${typeBadges}</div><label class="switch"><input type="checkbox" ${r.enabled?'checked':''}><span class="slider"></span></label></div>
      <div class="log-mdom mono">${esc(r.domain)}</div>
      <div class="log-mbot"><span class="mono" style="color:var(--primary);font-weight:700">${esc(r.ip)}</span>
      <div style="display:flex;gap:6px"><button class="btn btn-outline btn-sm" data-act="edit">Editar</button><button class="btn btn-danger btn-sm" data-act="del">Excluir</button></div></div>`;
    mc.querySelector('input').onchange = (ev)=>toggleLocalDns(r.idx, ev.target.checked);
    mc.querySelector('[data-act="edit"]').onclick = ()=>openLocalDnsModal(r.idx);
    mc.querySelector('[data-act="del"]').onclick = ()=>confirmAction('Excluir registro DNS local?', `Remover "${r.domain}" (${r.ip})?`, ()=>deleteLocalDns(r.idx));
    mob.appendChild(mc);
  });
}
async function addLocalDns(){
  const dom = $('ldns-dom').value.trim();
  const ip  = $('ldns-ip').value.trim();
  if(!dom || !ip){ toast('Informe o domínio e o endereço IP'); return; }
  const r = await api('/api/local-dns/add',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`domain=${encodeURIComponent(dom)}&ip=${encodeURIComponent(ip)}`});
  if(r.ok){ $('ldns-dom').value=''; $('ldns-ip').value=''; toast('Registro DNS local adicionado!'); loadLocalDns(); loadDashboard(); }
  else toast(r.error||'Erro ao adicionar registro');
}
async function toggleLocalDns(idx, en){
  const r = await api('/api/local-dns/toggle',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`idx=${idx}&enabled=${en?1:0}`});
  if(r.ok){ toast(en ? 'Registro ativado!' : 'Registro desativado'); loadLocalDns(); loadDashboard(); }
  else toast(r.error||'Erro ao alterar registro');
}
function openLocalDnsModal(idx){
  const rec = (gState.localDns||[]).find(x=>x.idx===idx);
  if(!rec) return;
  gState.modalLdnsIdx = idx;
  $('mld-dom').value = rec.domain;
  $('mld-ip').value = rec.ip;
  $('modal-localdns').classList.remove('hidden');
  setTimeout(()=>$('mld-dom').focus(), 50);
}
function closeLocalDnsModal(){ $('modal-localdns').classList.add('hidden'); }
async function saveLocalDnsModal(){
  const dom = $('mld-dom').value.trim();
  const ip  = $('mld-ip').value.trim();
  if(!dom || !ip){ toast('Informe o domínio e o endereço IP'); return; }
  const r = await api('/api/local-dns/update',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`idx=${gState.modalLdnsIdx}&domain=${encodeURIComponent(dom)}&ip=${encodeURIComponent(ip)}`});
  if(r.ok){ closeLocalDnsModal(); toast('Registro DNS local atualizado!'); loadLocalDns(); loadDashboard(); }
  else toast(r.error||'Erro ao atualizar registro');
}
async function deleteLocalDns(idx){
  const r = await api('/api/local-dns/delete',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`idx=${idx}`});
  if(r.ok){ toast('Registro DNS local removido'); loadLocalDns(); loadDashboard(); }
  else toast(r.error||'Erro ao remover registro');
}

// ==================== SETTINGS ====================
async function loadSettings(){
  const s = await api('/api/settings');
  $('set-upmode').value = String(s.upstreamMode||0);
  $('set-doh1').value = s.dohUrl1||'https://dns.adguard-dns.com/dns-query';
  $('set-doh2').value = s.dohUrl2||'https://dns.quad9.net/dns-query';
  $('set-up1').value = s.upstream1||'1.1.1.1';
  $('set-up2').value = s.upstream2||'9.9.9.9';
  $('set-bmode').value = String(s.blockMode||0);
  $('set-cache').checked = !!s.cacheEnabled;
  $('set-ipv6').checked = !!s.blockIPv6Ads;
  toggleUpstreamModeUi();

  $('set-retention').value = String(s.retentionDays||30);
  $('set-apssid').value = s.apSsid||'Cerca Viva-Setup';
  $('set-appass').value = '';
  $('set-aphidden').checked = !!s.apHidden;
  $('set-aprec').checked = !!s.recoveryApEnabled;

  $('set-ssid').value = s.wifiSsid||'';
  $('set-wpass').value = '';
  $('set-host').value = s.hostname||'cercaviva';
  $('set-static').checked = !!s.useStaticIp;
  $('set-ip').value = s.staticIp||'192.168.1.53';
  $('set-gw').value = s.gateway||'192.168.1.1';
  $('set-sn').value = s.subnet||'255.255.255.0';
  toggleStaticFields('set-static','set-static-box');
  $('set-auser').value = s.adminUser||'admin';
}
function applyDohPreset(val){
  if(!val) return;
  const [a,b] = val.split('|');
  $('set-doh1').value = a; $('set-doh2').value = b;
}
async function saveDnsSettings(){
  const p = new URLSearchParams({
    upmode:$('set-upmode').value, doh1:$('set-doh1').value.trim(), doh2:$('set-doh2').value.trim(),
    up1:$('set-up1').value.trim(), up2:$('set-up2').value.trim(),
    bmode:$('set-bmode').value, cache:$('set-cache').checked?'1':'0', ipv6:$('set-ipv6').checked?'1':'0'
  });
  const r = await api('/api/settings/dns',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:p.toString()});
  if(r.ok){ toast('Configurações DNS/DoH salvas!'); loadDashboard(); }
  else toast(r.error||'URL DoH deve começar com https://');
}
async function clearDnsCache(){ await api('/api/cache/clear',{method:'POST'}); toast('Cache DNS limpo!'); }
async function saveRetention(){
  const r = await api('/api/settings/retention',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:'days='+$('set-retention').value});
  if(r.ok) toast('Retenção de dados atualizada!');
}
async function saveApSecurity(){
  const pass = $('set-appass').value;
  if(pass.length > 0 && pass.length < 8){ toast('Senha WPA2 do AP deve ter no mínimo 8 caracteres!'); return; }
  const p = new URLSearchParams({
    apSsid:$('set-apssid').value.trim(), apPass:pass,
    apHidden:$('set-aphidden').checked?'1':'0', recAp:$('set-aprec').checked?'1':'0'
  });
  const r = await api('/api/settings/ap',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:p.toString()});
  if(r.ok){ $('set-appass').value=''; toast('Segurança do AP salva!'); }
  else toast(r.error||'Erro ao salvar');
}
async function saveNetworkSettings(){
  const p = new URLSearchParams({
    ssid:$('set-ssid').value.trim(), pass:$('set-wpass').value,
    host:$('set-host').value.trim(), useStatic:$('set-static').checked?'1':'0',
    ip:$('set-ip').value.trim(), gw:$('set-gw').value.trim(), sn:$('set-sn').value.trim()
  });
  const r = await api('/api/settings/network',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:p.toString()});
  if(r.ok) toast('Rede salva! Reiniciando Cerca Viva...');
  else toast(r.error||'Erro ao salvar configurações de rede');
}
async function saveAccountSettings(){
  const u=$('set-auser').value.trim(), p=$('set-apass').value;
  if(u.length<3 || p.length<4){ toast('Usuário >= 3 e senha >= 4 caracteres'); return; }
  const r = await api('/api/settings/account',{method:'POST',headers:{'Content-Type':'application/x-www-form-urlencoded'},body:`user=${encodeURIComponent(u)}&pass=${encodeURIComponent(p)}`});
  if(r.ok){ $('set-apass').value=''; toast('Credenciais atualizadas!'); }
  else toast(r.error||'Erro ao atualizar credenciais');
}
async function resetStats(){ await api('/api/system/reset-stats',{method:'POST'}); toast('Estatísticas zeradas'); loadDashboard(); }
async function rebootDevice(){ await api('/api/system/reboot',{method:'POST'}); toast('Reiniciando Cerca Viva...'); }
async function factoryReset(){ await api('/api/system/factory-reset',{method:'POST'}); toast('Reset de fábrica concluído!'); }

function updateGuideIps(){
  const ip = gState.ip || '192.168.1.53';
  const url = 'http://'+ip+'/';
  const mdns = 'http://'+(gState.hostname||'cercaviva')+'.local';
  if($('gd-ip-badge')) $('gd-ip-badge').textContent = ip;
  document.querySelectorAll('.gd-ip').forEach(el=>el.textContent = ip);
  document.querySelectorAll('.gd-url').forEach(el=>el.textContent = url);
  document.querySelectorAll('.gd-mdns').forEach(el=>el.textContent = mdns);
}

boot();
</script>
</body>
</html>)rawliteral";






