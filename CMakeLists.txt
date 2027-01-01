
cmake_minimum_required(VERSION 3.16)

project(MAKEDOC
    VERSION 0.0.5
    DESCRIPTION "Create clean documentation for your project."
    LANGUAGES CXX
)

# C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Collect source files
set(MAKEDOC_SOURCES
    src/main.cpp

    src/structure/DemoStruct.cpp
    src/structure/DirectoryStruct.cpp
    src/structure/ExampleStruct.cpp
    src/structure/FeatureStruct.cpp
    src/structure/GameInfoStruct.cpp
    src/structure/InstallationStruct.cpp
    src/structure/InstructionStruct.cpp
    src/structure/LicenseStruct.cpp
    src/structure/ScreenshotStruct.cpp
    src/structure/UsageStruct.cpp
    src/structure/WorkflowStruct.cpp
    src/structure/HeaderStruct.cpp
    src/structure/ProjectStruct.cpp
    src/structure/TOBStruct.cpp
    src/structure/WhyStruct.cpp
)

# Executable
add_executable(makedoc ${MAKEDOC_SOURCES})

# Header directories
target_include_directories(makedoc PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

# Compiler-specific warnings
if(MSVC)
    target_compile_options(makedoc PRIVATE /W4)
else()
    target_compile_options(makedoc PRIVATE
        -Wall
        -Wextra
        -Wpedantic
    )
endif()

# Installation
include(GNUInstallDirs)

install(
    TARGETS makedoc
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

# Display build information
message(STATUS "Configuring MAKEDOC ${PROJECT_VERSION}")
message(STATUS "C++ Standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "Platform: ${CMAKE_SYSTEM_NAME}")

