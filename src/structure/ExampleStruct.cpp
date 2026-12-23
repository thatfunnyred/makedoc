#include "structure/ExampleStruct.hpp"

std::string ExampleStruct::GenerateExample()
{
    std::string exampleStruct;

    exampleStruct += "## Example \n";

    exampleStruct += "Documentation for a small **indie game**. \n";

    exampleStruct += "<div style=\"display: grid; grid-template-columns: 1fr 1fr; gap: 8px\"> \n";


    for(int i = 0; i < 2; i++)
    {
        exampleStruct += "<img src=\"https://placehold.co/600x400\" style=\"height: 300px; width: 48%;\"/> \n";
    }

    exampleStruct += " \n";

    return exampleStruct;
}
