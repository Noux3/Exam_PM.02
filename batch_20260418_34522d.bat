@echo off
set BACKUP_DIR=%USERPROFILE%\Desktop\RegistryBackups
set TIMESTAMP=%DATE:~-4%-%DATE:~4,2%-%DATE:~7,2%_%TIME:~0,2%-%TIME:~3,2%-%TIME:~6,2%
set TIMESTAMP=%TIMESTAMP: =0%
set BACKUP_FILE=%BACKUP_DIR%\HKCU_Software_%TIMESTAMP%.reg

if not exist "%BACKUP_DIR%" mkdir "%BACKUP_DIR%"

reg export "HKCU\Software" "%BACKUP_FILE%" /y

if %errorlevel%==0 (
    echo Резервная копия создана: %BACKUP_FILE%
) else (
    echo Ошибка экспорта реестра.
)
pause