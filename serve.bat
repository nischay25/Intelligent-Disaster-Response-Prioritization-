@echo off
REM Starts a simple HTTP server to serve the web/ folder on port 8000
py -3 -m http.server 8000 --directory web
pause
