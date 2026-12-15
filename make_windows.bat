@echo off
setlocal

cmake --preset "uCosmosPreset_Demo" -DCMAKE_BUILD_TYPE=Release
if errorlevel 1 goto :error

cmake --build build_windows --config Release --parallel
if errorlevel 1 goto :error

call build_windows\uCosmos_demo.exe
exit /b 0

:error
echo CMake build failed.
exit /b 1
