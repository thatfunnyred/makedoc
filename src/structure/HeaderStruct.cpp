#include <iostream>

#include "structure/HeaderStruct.hpp"

std::string HeaderStruct::GenerateHeader(std::string dirName)
{
    std::string headerStruct;

    headerStruct += "<h1 style=\"font-size: 48px; font-family: 'Courier New''monospace; border-bottom: none; margin-bottom: -12px\" align=\"center\">MAKEDOC</h1> \n \n";

    headerStruct += "## About \n";

    headerStruct += "> This is a `short description` or a `tagline`, about to the **project** you are making. Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod tempor incididunt ut labore et dolore magna aliqua. \n \n";

    headerStruct += "This is a rather exaplanative description for your project. Lorem ipsum dolor sit amet, consectetur adipiscing elit. Donec eu nisl ultrices, semper augue non, ultricies massa. Sed vitae nunc non ipsum rutrum gravida id at eros. Maecenas ac tincidunt augue. Duis tincidunt ante sed nibh venenatis sagittis. Mauris faucibus mauris ipsum. Vestibulum mattis placerat urna, tincidunt ultricies augue condimentum ac. Mauris tincidunt dapibus venenatis. Class aptent taciti sociosqu ad litora torquent per conubia nostra, per inceptos himenaeos. Cras sodales sapien at ante sodales, vitae placerat ex porttitor. \n \n";

    return headerStruct;
}
