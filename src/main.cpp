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

void WriteDoc(int projectType, bool includeGit, std::filesystem::path& directory_path)
{
    std::string projectStruct = ProjectStruct::GenerateStruct(projectType, includeGit, directory_path.filename().string(), directory_path);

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

int main(int argc, char* args[])
{
    if(argc != 2)
    {
        std::cout << "Please enter the command like makedoc --(build|help|version)" << std::endl;
        return 0;
    }

    std::string arg = args[1];

    if(arg == "--help" || arg == "-h")
    {
        std::cout << 
        "MAKEDOC - README Generator\n\n"
        "Usage:\n"
        "  makedoc [options]\n\n"
        "Options:\n"
        "  -h, --help       Show this help message\n"
        "  -v, --version    Show version information\n"
        "  --build          Build your README.md" << std::endl;

        return 0;
    }

    if(arg == "--version" || arg == "-v")
    {
        std::cout << "MAKEDOC v1.0.0" << std::endl;
        return 0;
    }

    if(arg != "--build" && arg != "-b")
    {
        std::cout << "Please enter the command like makedoc --(build|help|version)" << std::endl;
        return 0;
    }

    std::filesystem::path directory_path = std::filesystem::current_path();
    std::string projectType = "0";
    bool includeGit = true;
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
    
    std::cout << "0) default" << std::endl;
    std::cout << "1) website" << std::endl;
    std::cout << "2) game" << std::endl;
    std::cout << "3) cli" << std::endl;
    std::cout << "4) hardware" << std::endl;
    std::cout << "5) system" << std::endl;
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

    std::cout << "use .gitignore to ignore unwanted files in the project tree [Y/n]: ";

    std::getline(std::cin, input);

    if(!input.empty())
    {
        includeGit = input == "y" || input == "yes"; 
    }

    if(input != "yes" && input != "y" && input != "no" && input != "n" && !input.empty())
    {
        std::cerr << "please select the correct option, no option exists with the name " + input << std::endl;
        exit(0);
    }
    
    directory_path = std::filesystem::weakly_canonical(directory_path);

    WriteDoc(projectType[0] - '0', includeGit, directory_path);

    return 0;
}
