@echo off
REM Builds without VS Code. Needs Qt from MSYS2 (C:\msys64\mingw64).
cd /d "%~dp0"
set PATH=C:\msys64\mingw64\bin;%PATH%
cmake -S . -B build -G Ninja
if errorlevel 1 goto fail
cmake --build build
if errorlevel 1 goto fail
echo Done: SpamFilter.exe
goto end
:fail
echo BUILD FAILED
:end
pause
