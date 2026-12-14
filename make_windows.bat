@echo off
setlocal

cd /d "%~dp0"
if errorlevel 1 goto :error

cmake --preset "GCC 15.2.0 x86_64-w64-mingw32 (ucrt64)" -DCMAKE_BUILD_TYPE=Release
if errorlevel 1 goto :error

cmake --build build_windows --config Release --parallel
if errorlevel 1 goto :error

call build_windows\uCosmos_demo.exe
exit /b 0

:error
echo CMake build failed.
exit /b 1
