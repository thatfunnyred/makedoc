#include "structure/InstallationStruct.hpp"

std::string InstallationStruct::GenerateInstallation()
{
    std::string installationStruct;

    installationStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/download.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/download.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  Installation\n</h2> \n\n";
    
    installationStruct += "<div style=\"height: 1px; width: 100%;\"></div> \n \n";

    installationStruct += "1. <p style=\"color: #000000aa; margin-left: 4px;\">Clone the github repo and cd into the makedoc.</p>\n \n";

    installationStruct += "``` \ngit clone https://github.com/thatfunnyred/makedoc.git \ncd makedoc \n``` \n \n";

    installationStruct += "1. <p style=\"color: #000000aa; margin-left: 4px;\">Build the project using Build.sh present in the root dir.</p>\n \n";

    installationStruct += "``` \n./build.sh \n``` \n \n";

    installationStruct += "1. <p style=\"color: #000000aa; margin-left: 4px;\">Run the programme using the generated executable file in the test directory.</p>\n \n";

    installationStruct += "``` \n./test/makedoc.exe \n``` \n \n";

    return installationStruct;
}
