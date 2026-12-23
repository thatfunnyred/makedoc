#include "structure/ScreenshotStruct.hpp"

std::string ScreenshotStruct::GenerateScreenshot()
{
    std::string screenshotStruct;

    screenshotStruct += "## Screenshot \n";

    screenshotStruct += "_Display a few screenshot of you **working project**._ \n";
    
    for(int i = 0; i < 4; i++)
    {
        screenshotStruct += "<img src=\"https://placehold.co/600x400\"/> \n";   
    }

    screenshotStruct += " \n";

    return screenshotStruct;
}
