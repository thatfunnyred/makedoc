<h1 style="font-size: 48px; font-family: 'Courier New''monospace; border-bottom: none; margin-bottom: -12px" align="center">makedoc</h1> 
 
<div align="center">
    <i style="color: #000000aa; margin-bottom: 24px">Your Project Tagline Goes Here</i>
    <p>
        <a href="YOUR_VERSION_URL"><img src="https://img.shields.io/badge/version-0.0.1-blue?style=flat-square" alt="Version"></a>
        <a href="YOUR_LICENSE_URL"><img src="https://img.shields.io/badge/license-LICENSE-green?style=flat-square" alt="License"></a>
        <a href="YOUR_BUILD_URL"><img src="https://img.shields.io/badge/build-passing-brightgreen?style=flat-square" alt="Build Status"></a>
        <a href="YOUR_DOWNLOADS_URL"><img src="https://img.shields.io/badge/downloads-0%2B-orange?style=flat-square" alt="Downloads"></a>
    </p>
    <p style="margin-top: -12px">
       <a href="https://google.com">Documentation</a> · <a href="https://google.com">Live Demo</a> · <a href="https://google.com">Report Bug</a>    </p>
</div>

## About 
> This is a `short description` or a `tagline`, about to the **project** you are making. Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod tempor incididunt ut labore et dolore magna aliqua. 
 
This is a rather exaplanative description for your project. Lorem ipsum dolor sit amet, consectetur adipiscing elit. Donec eu nisl ultrices, semper augue non, ultricies massa. Sed vitae nunc non ipsum rutrum gravida id at eros. Maecenas ac tincidunt augue. Duis tincidunt ante sed nibh venenatis sagittis. Mauris faucibus mauris ipsum. Vestibulum mattis placerat urna, tincidunt ultricies augue condimentum ac. Mauris tincidunt dapibus venenatis. Class aptent taciti sociosqu ad litora torquent per conubia nostra, per inceptos himenaeos. Cras sodales sapien at ante sodales, vitae placerat ex porttitor. 
 
<h1 style="font-size: 48px; font-family: 'Courier New''monospace; border-bottom: none; margin-bottom: -12px" align="center">MAKEDOC</h1> 
 
<div align="center">
    <i style="color: #000000aa; margin-bottom: 24px">Create clean documentation for your project.</i>
    <p>
        <a href="YOUR_VERSION_URL"><img src="https://img.shields.io/badge/version-0.0.1-blue?style=flat-square" alt="Version"></a>
        <a href="YOUR_LICENSE_URL"><img src="https://img.shields.io/badge/license-LICENSE-green?style=flat-square" alt="License"></a>
        <a href="YOUR_BUILD_URL"><img src="https://img.shields.io/badge/build-passing-brightgreen?style=flat-square" alt="Build Status"></a>
        <a href="YOUR_DOWNLOADS_URL"><img src="https://img.shields.io/badge/downloads-0%2B-orange?style=flat-square" alt="Downloads"></a>
    </p>
    <p style="margin-top: -12px">
       <a href="https://github.com/thatfunnyred/makedoc/blob/main/README.md">Documentation</a> · <a href="https://github.com/thatfunnyred/makedoc/issues">Report Bug</a>    </p>
</div>

## About 
> **MAKEDOC** is a light weight program made to create `clean` and `attractive` documentation for your projects in seconds.
 
Overall this program is written in *C++*, it is quick and light weight. It can create documentation for a variety of project types. It was created to solve the problem of writing **README.md** from the scratch up every time, even the project tree. It doesn't write the documentation for the project, but gives it a structure, the overall experience of writing the **README.md** is still preserved. It was made to only make the process of creating documentation faster, and not to automate the entire task.
 
## Screenshot 
_Screenshots of some cool `README.md` sections made with **MAKEDOC**._ 
<div style="display: grid; grid-template-columns: 1fr 1fr; gap: 8px"> 
<img src="resources/1.png" style="height: 300px; width: 48%;" /> 
<img src="resources/2.png" style="height: 300px; width: 48%;" /> 
<img src="resources/3.png" style="height: 300px; width: 48%;" /> 
<img src="resources/4.png" style="height: 300px; width: 48%; /> 
<div>
 
## Features 
- _**Supported program types**_ 
  - website
  - game 
  - CLI 
  - hardware
 
- creates the project tree, provided the path of the project.
- doesn't override the existing **README.md**
 
## DIRECTORY STRUCTURE 
The **entire** project in a single glance.
``` 
makedoc
├─src
│ ├─structure
│ │ ├─DirectoryStruct.cpp
│ │ ├─HeaderStruct.cpp
│ │ ├─ProjectStruct.cpp
│ │ ├─DemoStruct.cpp
│ │ ├─ScreenshotStruct.cpp
│ │ ├─FeatureStruct.cpp
│ │ ├─GameInfoStruct.cpp
│ │ ├─UsageStruct.cpp
│ │ ├─InstallationStruct.cpp
│ │ ├─InstructionStruct.cpp
│ │ ├─ExampleStruct.cpp
│ │ ├─WorkflowStruct.cpp
│ │ └─LicenseStruct.cpp
│ │ 
│ └─main.cpp
│ 
├─test
│ └─makedoc.exe
│ 
├─include
│ └─structure
│   ├─DirectoryStruct.hpp
│   ├─HeaderStruct.hpp
│   ├─ProjectStruct.hpp
│   ├─DemoStruct.hpp
│   ├─ScreenshotStruct.hpp
│   ├─FeatureStruct.hpp
│   ├─GameInfoStruct.hpp
│   ├─UsageStruct.hpp
│   ├─InstallationStruct.hpp
│   ├─InstructionStruct.hpp
│   ├─ExampleStruct.hpp
│   ├─WorkflowStruct.hpp
│   └─LicenseStruct.hpp
│ 
├─examples
│ ├─HARDWARE.md
│ ├─DEFAULT.md
│ ├─GAME.md
│ ├─WEBSITE.md
│ └─CLI.md
│ 
├─LICENSE
└─build.sh

``` 
 
## Installation 
<div style="height: 1px; width: 100%;"></div> 
 
1. <p style="color: #000000aa; margin-left: 4px;">Clone the github repo and cd into the <strong>makedoc</strong>.</p>
 
``` 
git clone https://github.com/thatfunnyred/makedoc.git 
cd makedoc 
``` 
 
1. <p style="color: #000000aa; margin-left: 4px;">Build the project using <strong>Build.sh</strong> present in the root dir.</p>
 
``` 
./build.sh 
``` 
 
1. <p style="color: #000000aa; margin-left: 4px;">Run the program using the generated executable file in the test directory.</p>
 
``` 
./test/makedoc.exe 
``` 
 
## Usage 
> <p style="color: #000000ba; margin-left: -4px;">Use to create <i>documentation</i> for your project with a single command.</p> 
 
``` 
>> ./test/makedoc.exe 
Enter the path to the project you want to make doc for: 
``` 
 
``` 
default:  0 
website:  1 
game:     2 
cli:      3 
hardware: 4 
Select the type of project from above (default = 0): 
``` 
 
Create the `documentation` for any project directory by providing the `path`, also specify the type of the project to create a **README.md** corresponding to the select project type.
 
## License 
This project is licensed under the **Apache License 2.0**. You are free to use, modify, and distribute this project under the terms and conditions of the `license`.
 

