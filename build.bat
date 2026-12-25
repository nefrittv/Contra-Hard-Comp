@echo off
setlocal
cd /d "%~dp0"

echo [1/2] Initializing MSVC x64 toolchain...
call "C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat" >nul
if errorlevel 1 exit /b 1

echo [2/2] Compiling "Contra Hard Comp.exe" (x64 Release /O2, external ROM client)...
if not exist build mkdir build
del /q build\*.obj 2>nul
del /q build\*.res 2>nul

rc /nologo /fo "build\Contra Hard Comp.res" "src\Contra Hard Comp.rc"
if errorlevel 1 exit /b 1

cl /nologo /O2 /MT /W3 /MP /D_CRT_SECURE_NO_WARNINGS /DRC_CLIENT_SUPPORTS_HASH /Isrc /Isrc\rcheevos\include ^
    src\main.c ^
    src\rom_loader.c ^
    src\m68k_interp.c ^
    src\vdp.c ^
    src\z80.c ^
    src\ym2612.c ^
    src\psg.c ^
    src\genesis.c ^
    src\savestate.c ^
    src\netplay.c ^
    src\audio_win32.c ^
    src\render_d3d11.c ^
    src\ui_overlay.c ^
    src\retroachievements.c ^
    src\texpack.c ^
    src\rcheevos\src\api\*.c ^
    src\rcheevos\src\client\*.c ^
    src\rcheevos\src\hash\*.c ^
    src\rcheevos\src\runtime\*.c ^
    src\rcheevos\src\util\*.c ^
    src\gen\recomp_lut.c ^
    src\gen\rom_recomp_00.c ^
    src\gen\rom_recomp_01.c ^
    src\gen\rom_recomp_02.c ^
    src\gen\rom_recomp_03.c ^
    src\gen\rom_recomp_04.c ^
    src\gen\rom_recomp_05.c ^
    src\gen\rom_recomp_06.c ^
    src\gen\rom_recomp_07.c ^
    "build\Contra Hard Comp.res" ^
    /Fo:build\ /Fe:"Contra Hard Comp.exe" ^
    user32.lib gdi32.lib comdlg32.lib shell32.lib d3d11.lib dxgi.lib d3dcompiler.lib dxguid.lib winmm.lib ws2_32.lib winhttp.lib ole32.lib windowscodecs.lib

if errorlevel 1 (
    echo BUILD FAILED!
    exit /b 1
)

echo.
echo ===============================================================
echo  BUILD SUCCEEDED: D:\Contra Hard Comp\Contra Hard Comp.exe
echo ===============================================================
endlocal
