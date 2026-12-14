@echo off
rem Compila el firmware con Keil C51 y genera build\estacion.hex
rem Uso: build.bat   (desde la carpeta firmware)

setlocal
if "%KEIL%"=="" set KEIL=C:\Keil_v5\C51
set C51INC=%KEIL%\INC
set C51LIB=%KEIL%\LIB
rem Lista de modulos a compilar (sin .c). Anade aqui cada archivo nuevo de src\
set SRCS=main delay uart

cd /d "%~dp0"
if not exist build mkdir build

set OBJS=
for %%f in (%SRCS%) do call :compilar %%f || goto error
set OBJS=%OBJS:~1%

"%KEIL%\BIN\BL51.exe" %OBJS% TO build\estacion PRINT(build\estacion.m51) || goto error
"%KEIL%\BIN\OH51.exe" build\estacion || goto error

echo.
echo OK: build\estacion.hex
exit /b 0

:compilar
"%KEIL%\BIN\C51.exe" src\%1.c OBJECT(build\%1.obj) PRINT(build\%1.lst) OPTIMIZE(8,SIZE) || exit /b 1
set OBJS=%OBJS%,build\%1.obj
exit /b 0

:error
echo.
echo ERROR al compilar
exit /b 1
