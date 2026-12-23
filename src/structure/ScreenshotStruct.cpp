#include "structure/ScreenshotStruct.hpp"

std::string ScreenshotStruct::GenerateScreenshot()
{
    std::string screenshotStruct;

    screenshotStruct += "## Screenshot \n";

    screenshotStruct += "_Display a few screenshot of you **working project**._ \n";
    
    screenshotStruct += "<div style=\"display: grid; grid-template-columns: 1fr 1fr; gap: 8px\"> \n";

    for(int i = 0; i < 4; i++)
    {
        screenshotStruct += "<img src=\"https://placehold.co/600x400\" style=\"height: 20vw; width: 32vw;\" /> \n";   
    }

    screenshotStruct += "<div>\n \n";

    return screenshotStruct;
}
