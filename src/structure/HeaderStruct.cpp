#include <iostream>

#include "structure/HeaderStruct.hpp"

std::string HeaderStruct::GenerateHeader(std::string dirName)
{
    std::string headerStruct;

    headerStruct += "<h1 style=\"font-size: 48px; font-family: 'Courier New''monospace; border-bottom: none; margin-bottom: -12px\" align=\"center\">" + dirName + "</h1> \n \n";

    headerStruct += "<div align=\"center\">\n    <i style=\"color: #000000aa; margin-bottom: 24px\">Your Project Tagline Goes Here</i>\n    <p>\n        <a href=\"YOUR_VERSION_URL\"><img src=\"https://img.shields.io/badge/version-0.0.1-blue?style=flat-square\" alt=\"Version\"></a>\n        <a href=\"YOUR_LICENSE_URL\"><img src=\"https://img.shields.io/badge/license-LICENSE-green?style=flat-square\" alt=\"License\"></a>\n        <a href=\"YOUR_BUILD_URL\"><img src=\"https://img.shields.io/badge/build-passing-brightgreen?style=flat-square\" alt=\"Build Status\"></a>\n        <a href=\"YOUR_DOWNLOADS_URL\"><img src=\"https://img.shields.io/badge/downloads-0%2B-orange?style=flat-square\" alt=\"Downloads\"></a>\n    </p>\n    <p style=\"margin-top: -12px\">\n        <a href=\"https://google.com\">Documentation</a> · <a href=\"https://google.com\">Live Demo</a> · <a href=\"https://google.com\">Report Bug</a>n    </p>\n</div>\n\n";

    headerStruct += "## About \n";

    headerStruct += "> This is a `short description` or a `tagline`, about to the **project** you are making. Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod tempor incididunt ut labore et dolore magna aliqua. \n \n";

    headerStruct += "This is a rather exaplanative description for your project. Lorem ipsum dolor sit amet, consectetur adipiscing elit. Donec eu nisl ultrices, semper augue non, ultricies massa. Sed vitae nunc non ipsum rutrum gravida id at eros. Maecenas ac tincidunt augue. Duis tincidunt ante sed nibh venenatis sagittis. Mauris faucibus mauris ipsum. Vestibulum mattis placerat urna, tincidunt ultricies augue condimentum ac. Mauris tincidunt dapibus venenatis. Class aptent taciti sociosqu ad litora torquent per conubia nostra, per inceptos himenaeos. Cras sodales sapien at ante sodales, vitae placerat ex porttitor. \n \n";

    return headerStruct;
}
