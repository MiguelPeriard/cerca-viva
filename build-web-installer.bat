REM ©Miguel de Sousa Periard.
@echo off
setlocal enabledelayedexpansion
echo === Building Cerca Viva Multi-Board binaries for GitHub Pages ESP Web Tools ===
set "CLI=C:\Users\Miguel\AppData\Local\Programs\Arduino IDE\resources\app\lib\backend\resources\arduino-cli.exe"
if not exist "%CLI%" set "CLI=%ProgramFiles%\Arduino IDE\resources\app\lib\backend\resources\arduino-cli.exe"
if not exist "%CLI%" set "CLI=%LOCALAPPDATA%\Programs\Arduino IDE\resources\app\lib\backend\resources\arduino-cli.exe"
if not exist "%CLI%" (
  echo ERROR: arduino-cli.exe not found. Please install Arduino IDE 2.x.
  pause
  exit /b 1
)

if not exist "docs\firmware" mkdir "docs\firmware"

for /f "delims=" %%F in ('dir /b /s "%LOCALAPPDATA%\Arduino15\packages\esp32\hardware\esp32\*\tools\partitions\boot_app0.bin" 2^>nul') do (
  set "BOOT_APP0=%%F"
)
if not defined BOOT_APP0 if exist "%~dp0docs\firmware\esp32\boot_app0.bin" set "BOOT_APP0=%~dp0docs\firmware\esp32\boot_app0.bin"
if not defined BOOT_APP0 (
  echo ERROR: boot_app0.bin not found in Arduino15 esp32 core.
  pause
  exit /b 1
)

REM Stage sketch into a folder named CercaViva so arduino-cli builds the Cerca Viva firmware
set "STAGE_DIR=%TEMP%\cercaviva_stage\CercaViva"
if exist "%STAGE_DIR%" rmdir /S /Q "%STAGE_DIR%"
mkdir "%STAGE_DIR%"
copy /Y "%~dp0*.ino" "%STAGE_DIR%\" >nul
copy /Y "%~dp0*.h"   "%STAGE_DIR%\" >nul
if exist "%~dp0partitions.csv" copy /Y "%~dp0partitions.csv" "%STAGE_DIR%\" >nul

call :build_target esp32   "esp32:esp32:esp32:FlashMode=dio,PartitionScheme=custom"
if errorlevel 1 goto :cleanup_fail

call :build_target esp32c3 "esp32:esp32:esp32c3:CDCOnBoot=cdc,FlashMode=dio,PartitionScheme=custom"
if errorlevel 1 goto :cleanup_fail

call :build_target esp32s2 "esp32:esp32:esp32s2:FlashMode=dio,PartitionScheme=custom"
if errorlevel 1 goto :cleanup_fail

call :build_target esp32s3 "esp32:esp32:esp32s3:CDCOnBoot=cdc,FlashMode=dio,PartitionScheme=custom"
if errorlevel 1 goto :cleanup_fail

call :build_target esp32c6 "esp32:esp32:esp32c6:CDCOnBoot=cdc,FlashMode=dio,PartitionScheme=custom"
if errorlevel 1 goto :cleanup_fail

rmdir /S /Q "%TEMP%\cercaviva_stage"
echo.
echo Done! All 5 ESP32 binaries updated in docs\firmware\ ready to push to GitHub Pages.
pause
exit /b 0

:cleanup_fail
if exist "%TEMP%\cercaviva_stage" rmdir /S /Q "%TEMP%\cercaviva_stage"
pause
exit /b 1

:build_target
set "TARGET=%~1"
set "FQBN=%~2"
echo.
echo --- Compiling %TARGET% (%FQBN%) ---
set "OUT_DIR=%TEMP%\cercaviva_stage\out_%TARGET%"
if exist "%OUT_DIR%" rmdir /S /Q "%OUT_DIR%"
mkdir "%OUT_DIR%"
if not exist "docs\firmware\%TARGET%" mkdir "docs\firmware\%TARGET%"

"%CLI%" compile --fqbn "%FQBN%" --build-property "compiler.c.extra_flags=-ffile-prefix-map=%USERPROFILE%=." --build-property "compiler.cpp.extra_flags=-ffile-prefix-map=%USERPROFILE%=." --output-dir "%OUT_DIR%" "%STAGE_DIR%"
if errorlevel 1 (
  echo Build failed for %TARGET%!
  exit /b 1
)

copy /Y "%OUT_DIR%\CercaViva.ino.bootloader.bin" "docs\firmware\%TARGET%\bootloader.bin" >nul
copy /Y "%OUT_DIR%\CercaViva.ino.partitions.bin" "docs\firmware\%TARGET%\partitions.bin" >nul
copy /Y "%OUT_DIR%\CercaViva.ino.bin" "docs\firmware\%TARGET%\cercaviva.bin" >nul
copy /Y "%BOOT_APP0%" "docs\firmware\%TARGET%\boot_app0.bin" >nul

rmdir /S /Q "%OUT_DIR%"
echo [OK] %TARGET% binaries ready in docs\firmware\%TARGET%\
exit /b 0




