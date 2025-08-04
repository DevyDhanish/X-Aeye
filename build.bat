@echo off

:: Build script for X-Aeye project
:: if user gives -r then set RUN_PROGRAM to true

set RUN_PROGRAM=false
if "%1"=="-r" (
    set RUN_PROGRAM=true
)

set BUILD_DIR=build
set CMAKE_GENERATOR=Visual Studio 17 2022
set CMAKE_BUILD_TYPE=Debug
set CMAKE_PLATFORM=x64
set DEBUG_BUILD_PATH=%BUILD_DIR%\%CMAKE_BUILD_TYPE%
set SLN_FILE=X-Aeye.sln
set BINARY_NAME=X-Aeye.exe

echo Setting up build environment...
if not defined CMAKE_GENERATOR (
    echo CMAKE_GENERATOR is not set. Using default: %CMAKE_GENERATOR%
)

if not exist "%BUILD_DIR%" (
    echo Build directory does not exist. Creating...
    mkdir "%BUILD_DIR%"
)

cd "%BUILD_DIR%"
if exist "CMakeCache.txt" (
    echo CMakeCache.txt found. Deleting...
    del CMakeCache.txt
)

cmake .. -G "%CMAKE_GENERATOR%"
msbuild %SLN_FILE% /p:Configuration=%CMAKE_BUILD_TYPE% /p:Platform=%CMAKE_PLATFORM%

cd ..

if exist "%DEBUG_BUILD_PATH%\%BINARY_NAME%" (
    echo Build completed successfully. Output is in %DEBUG_BUILD_PATH%.
) else (
    echo Build failed. Please check the output for errors.
)

if "%RUN_PROGRAM%"=="true" (
    start "" "%DEBUG_BUILD_PATH%\%BINARY_NAME%"
)
