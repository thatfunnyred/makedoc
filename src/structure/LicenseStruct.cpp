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
        }
    }

    std::string licenseStruct;

    licenseStruct += "## License \n";

    licenseStruct += licenseText;

    return licenseStruct;
}
