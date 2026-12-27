#include "structure/DemoStruct.hpp"

std::string DemoStruct::GenerateDemo()
{
    std::string demoStruct;

    demoStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/shapes.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/shapes.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  Demo\n</h2>\n\n";

    demoStruct += "Take a closer look at this project and see how it works in action. \n<br /> \nExplore the live version of the project to experience its features, interface, and workflow firsthand. \n \n";

    demoStruct += "<p align=\"center\"><a href=\"https://google.com\"><img src=\"https://img.shields.io/badge/_Live_Demo-Visit_Website-2ea44f?style=for-the-badge\" alt=\"Live Demo\"/></a></p>";

    demoStruct += "<p align=\"center\"><i>Want to explore the project locally? Clone the repository and follow the setup instructions below.</i></p> \n \n";
    
    return demoStruct;
}
