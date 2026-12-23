#!/bin/bash

mkdir -p test

g++ -std=c++17 -static -static-libgcc -static-libstdc++ \
    -Iinclude \
    src/main.cpp \
    src/structure/DirectoryStruct.cpp \
    src/structure/HeaderStruct.cpp \
    src/structure/ProjectStruct.cpp \
    src/structure/DemoStruct.cpp \
    src/structure/FeatureStruct.cpp \
    src/structure/ExampleStruct.cpp \
    src/structure/ScreenshotStruct.cpp \
    src/structure/GameInfoStruct.cpp \
    src/structure/InstallationStruct.cpp \
    src/structure/InstructionStruct.cpp \
    src/structure/UsageStruct.cpp \
    src/structure/WorkflowStruct.cpp \
    src/structure/LicenseStruct.cpp \
    -o test/makedoc.exe

if [ $? -eq 0 ]; then
    echo "--- Build Successful! ---"
else
    echo "--- Build Failed ---"
    exit 1
fi

read -rp "Press Enter to exit..."
