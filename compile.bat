@echo off
g++ main.cpp Disaster.cpp ResourceManager.cpp ResponseSystem.cpp Benchmark.cpp -o disaster_response.exe
echo Compilation complete. Run disaster_response.exe to start.
pause
