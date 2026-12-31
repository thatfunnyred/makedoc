
#!/bin/bash

mkdir -p test

echo "=================================="
echo "          MakeDoc Builder"
echo "=================================="
echo ""
echo "Select build target:"
echo ""
echo "  1) Windows x64 (.exe) [Zig]"
echo "  2) Default (Native g++ static)"
echo "  3) Apple Silicon ARM64 (macOS) [Zig]"
echo "  4) Apple Intel x86_64 (macOS) [Zig]"
echo "  5) Linux x86_64 (linux) [Zig]"
echo "  6) Linux ARM64 (linux) [Zig]"
echo ""

read -rp "Enter selection [1-6]: " choice

COMMON_SOURCES=(
    src/main.cpp
    src/structure/DirectoryStruct.cpp
    src/structure/TOBStruct.cpp
    src/structure/WhyStruct.cpp
    src/structure/HeaderStruct.cpp
    src/structure/ProjectStruct.cpp
    src/structure/DemoStruct.cpp
    src/structure/FeatureStruct.cpp
    src/structure/ExampleStruct.cpp
    src/structure/ScreenshotStruct.cpp
    src/structure/GameInfoStruct.cpp
    src/structure/InstallationStruct.cpp
    src/structure/InstructionStruct.cpp
    src/structure/UsageStruct.cpp
    src/structure/WorkflowStruct.cpp
    src/structure/LicenseStruct.cpp
)

case "$choice" in

    1)
        echo ""
        echo "--- Building Windows x64 ---"

        zig c++ -target x86_64-windows-gnu \
            -std=c++17 \
            -static \
            -static-libgcc \
            -static-libstdc++ \
            -Iinclude \
            "${COMMON_SOURCES[@]}" \
            -o test/makedoc-x86_64.exe

        ;;

    2)
        echo ""
        echo "--- Building Default Native Version ---"

        g++ -std=c++17 -static -static-libgcc -static-libstdc++ \
            -Iinclude \
            "${COMMON_SOURCES[@]}" \
            -o test/makedoc.exe

        ;;

    3)
        echo ""
        echo "--- Building Apple Silicon ARM64 ---"

        zig c++ -target aarch64-macos \
            -std=c++17 \
            -Iinclude \
            "${COMMON_SOURCES[@]}" \
            -o test/makedoc-macos-arm64

        ;;

    4)
        echo ""
        echo "--- Building Apple Intel x86_64 ---"

        zig c++ -target x86_64-macos \
            -std=c++17 \
            -Iinclude \
            "${COMMON_SOURCES[@]}" \
            -o test/makedoc-macos-x86_64

        ;;
    5)
        echo ""
        echo "--- Building Linux x86_64 ---"

        zig c++ -target x86_64-linux-musl \
            -std=c++17 \
            -static \
            -Iinclude \
            "${COMMON_SOURCES[@]}" \
            -o test/makedoc-linux-x86_64
        ;;
    6)
        echo ""
        echo "--- Building Linux ARM64 ---"

        zig c++ -target aarch64-linux-musl \
            -std=c++17 \
            -static \
            -Iinclude \
            "${COMMON_SOURCES[@]}" \
            -o test/makedoc-linux-arm64
        ;;
    *)
        echo ""
        echo "Invalid selection!"
        exit 1
        ;;

esac

if [ $? -eq 0 ]; then
    echo ""
    echo "--- Build Successful! ---"
    exit 0
else
    echo ""
    echo "--- Build Failed ---"
    exit 1
fi
