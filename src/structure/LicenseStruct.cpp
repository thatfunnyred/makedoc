#include "structure/LicenseStruct.hpp"

std::string LicenseStruct::GenerateLicense()
{
    std::string licenseStruct;

    licenseStruct += "## License \n";

    licenseStruct += "This is free software: you can redistribute it and/or modify it under the terms of the **\"some\"-clause** License. A copy of this license is provided in `LICENSE.txt`. \n \n";

    return licenseStruct;
}
