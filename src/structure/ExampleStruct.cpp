#include "structure/ExampleStruct.hpp"

std::string ExampleStruct::GenerateExample()
{
    std::string exampleStruct;

    exampleStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/clipboard.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/clipboard.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  Examples\n</h2> \n\n";

    exampleStruct += "DLorem ipsum dolor sit amet, consectetur **adipiscing** elit. \n";

    exampleStruct += "<div style=\"display: grid; grid-template-columns: 1fr 1fr; gap: 8px\"> \n";


    for(int i = 0; i < 2; i++)
    {
        exampleStruct += "<img src=\"https://placehold.co/600x400\" style=\"height: 20vw; width: 32vw;\"/> \n";
    }

    exampleStruct += " \n";

    return exampleStruct;
}
