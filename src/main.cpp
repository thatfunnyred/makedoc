#include <iostream>
#include <filesystem>

#include "structure/DirectoryStruct.hpp"

int main()
{
    DirectoryStruct directoryStruct; 

    std::filesystem::path main_path = "./";
    std::string input;

    std::cout << "Enter the path to the project you want to make doc for: ";

    std::getline(std::cin, input);

    if(!input.empty())
    {
        main_path = input;
    }

    std::string dirStruct = directoryStruct.GenerateStruct(main_path);

    std::cout << dirStruct << std::endl;

    return 0;
}
