#include "structure/LicenseStruct.hpp"

std::string LicenseStruct::GenerateLicense()
{
    
    std::filesystem::path licenseFile = "./LICENSE";
    std::string licenseText = "This is free software: you can redistribute it and/or modify it under the terms of the **\"some\"-clause** License. A copy of this license is provided in `LICENSE.txt`. \n \n";

    
    std::ifstream file(licenseFile);
    std::string licenseType;

    if(file.is_open() && std::getline(file, licenseType))
    {
        licenseType.erase(std::remove(licenseType.begin(), licenseType.end(), ' '), licenseType.end());
        if(licenseType.find("ApacheLicense") != std::string::npos)
        {
            licenseText = "This project is licensed under the **Apache License**. You are free to use, modify, and distribute this project under the terms and conditions of the `license`.";
        }else if(licenseType.find("MITLicense") != std::string::npos)
        {
            licenseText = "This project is licensed under the **MIT License**. You are free to use, modify, and distribute this project under the terms and conditions of the `license`.";
        }else if(licenseType.find("GNUAFFEROGENERALPUBLICLICENSE") != std::string::npos)
        {
            licenseText = "This project is licensed under the ***GNU AFFERO GENERAL PUBLIC LICENSE*. You are free to use, modify, and distribute this project under the terms and conditions of the `license`.";
        }else if(licenseType.find("GNUGENERALPUBLICLICENSE") != std::string::npos)
        {
            licenseText = "This project is licensed under the ****. You are free to use, modify, and distribute this project under the terms and conditions of the `license`.";
        }else if(licenseType.find("CreativeCommonsLegalCode") != std::string::npos)
        {
            licenseText = "This project is licensed under the **Creative Commons Legal Code**. You are free to use, modify, and distribute this project under the terms and conditions of the `license`.";
        }

    }

    std::string licenseStruct;

    licenseStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/copyright.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/copyright.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  License\n</h2> \n\n";

    licenseStruct += licenseText;

    return licenseStruct;
}
