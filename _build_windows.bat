@echo off
setlocal

set "PRESET=%1"
if not defined PRESET set "PRESET=PRODUCT_DEMO"

cmake --preset "%PRESET%" -DCMAKE_BUILD_TYPE=Release
if errorlevel 1 goto :error

cmake --build build_windows --config Release --parallel
if errorlevel 1 goto :error

cd build_windows
call uCosmos_demo.exe
exit /b 0

:error
echo CMake build failed.
exit /b 1
