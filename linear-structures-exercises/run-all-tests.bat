@echo off
setlocal EnableExtensions EnableDelayedExpansion

set CXX=g++
set CXXFLAGS=-std=c++17 -O2
set ROOT=%~dp0
set TOTAL=0
set PASS=0
set FAIL=0
set COMPILE_FAIL=0

echo.
echo =======================================
echo Linear Structures - All Local Tests
echo =======================================

pushd "%ROOT%"
for /d %%D in (*) do if exist "%%D\template.cpp" call :run_problem "%%D"
popd

echo.
echo =======================================
echo Final Summary
echo   Tests run    : %TOTAL%
echo   Tests passed : %PASS%
echo   Tests failed : %FAIL%
echo   Compile fail : %COMPILE_FAIL%
echo =======================================
echo.
echo Press any key to close...
pause >nul
if %FAIL% NEQ 0 exit /b 1
if %COMPILE_FAIL% NEQ 0 exit /b 1
exit /b 0

:run_problem
set "FOLDER=%~1"
echo.
echo --- %FOLDER% ---
pushd "%FOLDER%"
if exist harness.cpp (
  %CXX% %CXXFLAGS% harness.cpp template.cpp -o __local_test.exe
) else (
  %CXX% %CXXFLAGS% template.cpp -o __local_test.exe
)
if errorlevel 1 (
  echo [COMPILE FAIL]
  set /a COMPILE_FAIL+=1
  popd
  goto :eof
)
for %%F in ("tests\*.in") do call :run_case "%%F"
del /q __local_test.exe >nul 2>&1
popd
goto :eof

:run_case
set "IN_FILE=%~1"
set "CASE_NAME=%~n1"
set "OUT_FILE=tests\%CASE_NAME%.out"
set "GOT_FILE=tests\%CASE_NAME%.got"
set /a TOTAL+=1
__local_test.exe < "%IN_FILE%" > "%GOT_FILE%"
fc /n "%OUT_FILE%" "%GOT_FILE%" >nul
if errorlevel 1 (
  echo [FAIL] %CASE_NAME%
  call :preview "%OUT_FILE%" "%GOT_FILE%"
  set /a FAIL+=1
) else (
  echo [PASS] %CASE_NAME%
  call :preview "%OUT_FILE%" "%GOT_FILE%"
  set /a PASS+=1
  del /q "%GOT_FILE%" >nul 2>&1
)
goto :eof

:preview
set "PREVIEW_EXPECTED=%~1"
set "PREVIEW_GOT=%~2"
powershell -NoProfile -Command "$a=Get-Content -TotalCount 1 $env:PREVIEW_EXPECTED; $b=Get-Content -TotalCount 1 $env:PREVIEW_GOT; if($a.Length -gt 120){$a=$a.Substring(0,120)+'...'}; if($b.Length -gt 120){$b=$b.Substring(0,120)+'...'}; Write-Output ('  Expected: '+$a); Write-Output ('  Got     : '+$b)"
goto :eof
