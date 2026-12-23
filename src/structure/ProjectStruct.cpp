#include "structure/ProjectStruct.hpp"
#include "structure/HeaderStruct.hpp"
#include "structure/DirectoryStruct.hpp"

std::string ProjectStruct::GenerateStruct(int projectType, std::string projectName, std::filesystem::path directory_path)
{
    std::string projectStruct;
    std::vector<ProjectStruct::StructType> structTree = ProjectStruct::structTrees[projectType];

    for(int i = 0; i < structTree.size(); i++)
    {
        switch(structTree[i])
        {
            case Header:
                projectStruct += HeaderStruct::GenerateHeader(projectName) + "\n \n"; 
                break;
            case Demo:
                break;
            case Screenshot:
                break;
            case Features:
                break;
            case DirectoryTree:
                projectStruct += DirectoryStruct::GenerateDirectory(directory_path) + "\n \n";
                break;
            case GameInfo:
                break;
            case Usage:
                break;
            case Installation:
                break;
            case Instruction:
                break;
            case Examples:
                break;
            case Workflow:
                break;
            case License:
                break;
            default:
                break;
        }
    }

    return projectStruct;
}
