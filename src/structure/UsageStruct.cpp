#include "structure/UsageStruct.hpp"

std::string UsageStruct::GenerateUsage()
{
    std::string usageStruct;

    usageStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/caret-down.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/caret-down.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  Usage\n</h2> \n\n";

    usageStruct += "> <p style=\"color: #000000ba; margin-left: -4px;\">Use to create documentation for your project with a single command.</p> \n \n";

    usageStruct += "``` \n>> ./test/makedoc.exe \nEnter the path to the project you want to make doc for: \n``` \n \n";

    usageStruct += "``` \ndefault:  0 \nwebsite:  1 \ngame:     2 \ncli:      3 \nhardware: 4 \nSelect the type of project from above (default = 0): \n``` \n \n";

    usageStruct += "Creates the documentation for the specified directory and project. Lorem ipsum dolor sit amet, consectetur adipiscing elit. Donec eu nisl ultrices, semper augue non, ultricies massa. Sed vitae nunc non ipsum rutrum gravida id at eros. \n \n";

    return usageStruct;
}
