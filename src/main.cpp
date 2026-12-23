#include <iostream>
#include <filesystem>
#include <fstream>

#include "structure/ProjectStruct.hpp"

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

void WriteDoc(int projectType, std::filesystem::path& directory_path)
{
    std::string projectStruct = ProjectStruct::GenerateStruct(projectType, directory_path.filename().string(), directory_path);

    std::filesystem::path readme_path = CreateReadmePath(directory_path);
    std::ofstream file(readme_path);
    
    if(!file.is_open())
    {
        std::cerr << "Failed to create readme at path: " << readme_path.string() << std::endl;
        exit(0);
    }

    file << projectStruct;
    file.close();

    std::cout << "Created the readme at path: " << readme_path.string() << std::endl;
    exit(0);
}

int main()
{
    std::filesystem::path directory_path = "./";
    std::string projectType = "0";
    std::string input;

    std::cout << "Enter the path to the project you want to make doc for: ";

    std::getline(std::cin, input);

    if(!input.empty())
    {
        directory_path = input;
    }

    if(!std::filesystem::exists(directory_path))    
    {
        std::cerr << "The given path to the project does not exists." << std::endl;
        exit(0);
    }
    
    std::cout << "default (no specification): 0" << std::endl;
    std::cout << "website: 1" << std::endl;
    std::cout << "game: 2" << std::endl;
    std::cout << "cli: 3" << std::endl;
    std::cout << "hardware: 4" << std::endl;
    std::cout << "Select the type of project from above (default = 0): ";

    std::getline(std::cin, input);

    if(!input.empty())
    {
        projectType = input;
    }

    if(projectType[0] - '0' >= 5)
    {
        std::cerr << "The selected project type doesn't exist in structure tree." << std::endl;
        exit(0);
    }
    
    directory_path = std::filesystem::weakly_canonical(directory_path);

    WriteDoc(projectType[0] - '0', directory_path);

    return 0;
}
