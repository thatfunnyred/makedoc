
$ErrorActionPreference = "Stop"

Write-Host "=============================="
Write-Host "      MAKEDOC INSTALLER"
Write-Host "=============================="

# Find executable
$Candidates = @(
    "..\build\Release\makedoc.exe",
    "..\build\makedoc.exe"
)

$Binary = $Candidates |
    Where-Object { Test-Path $_ } |
    Select-Object -First 1

if (-not $Binary) {
    Write-Host "Error: MAKEDOC executable not found!"
    Write-Host "Build the project using CMake first."
    exit 1
}

# Installation directory
$InstallDir = "$env:LOCALAPPDATA\Programs\MAKEDOC"

New-Item -ItemType Directory -Force -Path $InstallDir |
    Out-Null

# Copy executable
Copy-Item $Binary "$InstallDir\makedoc.exe" -Force

# Add to user PATH
$UserPath = [Environment]::GetEnvironmentVariable("Path", "User")

if (($UserPath -split ';') -notcontains $InstallDir) {

    $NewPath = if ([string]::IsNullOrEmpty($UserPath)) {
        $InstallDir
    } else {
        "$UserPath;$InstallDir"
    }

    [Environment]::SetEnvironmentVariable(
        "Path",
        $NewPath,
        "User"
    )
}

Write-Host ""
Write-Host "MAKEDOC installed successfully!" -ForegroundColor Green
Write-Host "Executable: $InstallDir\makedoc.exe"
Write-Host ""
Write-Host "Restart your terminal and run:"
Write-Host "  makedoc --help"

