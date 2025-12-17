@echo off
echo ========================================
echo BIEN DICH BENCHMARK
echo ========================================
echo.
echo Dang bien dich benchmark.c...
gcc -Wall -Wextra -std=c99 -O2 benchmark.c max_utils1.c max_utils2.c max_utils3.c -o benchmark.exe
if %errorlevel% == 0 (
    echo Bien dich thanh cong!
    echo.
    echo ========================================
    echo DANG CHAY BENCHMARK
    echo ========================================
    echo.
    echo LUU Y: Voi mang 1,000,000 phan tu, ham maxValue3 (recursion)
    echo        co the gap loi stack overflow. Neu gap loi, vui long
    echo        giam ARRAY_SIZE trong benchmark.c hoac tang stack size.
    echo.
    echo De tang stack size, chay:
    echo   editbin /STACK:10000000 benchmark.exe
    echo.
    pause
    echo.
    benchmark.exe
) else (
    echo Co loi trong qua trinh bien dich!
    pause
)


