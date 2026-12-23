#include <iostream>
#include <filesystem>
#include <fstream>

#include "structure/DirectoryStruct.hpp"
#include "structure/HeaderStruct.hpp"

std::filesystem::path CreateReadmePath(std::filesystem::path& directory_path, int iteration = 0)
{
    std::string fileName = "README" + (iteration > 0 ? "-" + std::to_string(iteration) : "") + ".md";
    std::filesystem::path readme_path = directory_path.string() + "/" + fileName;
    
    if(std::filesystem::exists(readme_path))
    {
        return CreateReadmePath(directory_path, iteration + 1);
    }

    return readme_path;
}

void WriteDoc(std::filesystem::path& directory_path)
{
    std::string headerStruct = HeaderStruct::GenerateHeader(directory_path.filename().string());
    std::string dirStruct = DirectoryStruct::GenerateStruct(directory_path);

    std::filesystem::path readme_path = CreateReadmePath(directory_path);
    std::ofstream file(readme_path);
    
    if(!file.is_open())
    {
        std::cerr << "Failed to create readme at path: " << readme_path.string() << std::endl;
        exit(0);
    }

    file << headerStruct << dirStruct;
    file.close();

    std::cout << "Wrote the readme at path: " << readme_path.string() << std::endl;
    exit(0);
}

int main()
{
    std::filesystem::path directory_path = "./";
    std::string input;

    std::cout << "Enter the path to the project you want to make doc for: ";

    std::getline(std::cin, input);

    if(!input.empty())
    {
        directory_path = input;
    }
    
    directory_path = std::filesystem::weakly_canonical(directory_path);

    WriteDoc(directory_path);

    return 0;
}
