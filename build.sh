#!/bin/bash

mkdir -p test

g++ -std=c++17 -static -static-libgcc -static-libstdc++ \
    -Iinclude \
    src/main.cpp \
    src/structure/DirectoryStruct.cpp \
    src/structure/HeaderStruct.cpp \
    -o test/makedoc.exe

if [ $? -eq 0 ]; then
    echo "--- Build Successful! ---"
else
    echo "--- Build Failed ---"
    exit 1
fi

read -rp "Press Enter to exit..."
