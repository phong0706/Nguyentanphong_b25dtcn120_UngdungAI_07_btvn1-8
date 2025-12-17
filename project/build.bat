@echo off
echo Dang bien dich project...
gcc -Wall -Wextra -std=c99 main.c utils1.c utils2.c utils3.c utils_standard.c -o sumarray.exe
if %errorlevel% == 0 (
    echo Bien dich thanh cong!
    echo.
    echo Dang chay chuong trinh...
    echo.
    sumarray.exe
) else (
    echo Co loi trong qua trinh bien dich!
    pause
)

