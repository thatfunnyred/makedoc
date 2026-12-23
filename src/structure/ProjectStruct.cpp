#include "structure/ProjectStruct.hpp"
#include "structure/HeaderStruct.hpp"
#include "structure/DirectoryStruct.hpp"
#include "structure/ExampleStruct.hpp"
#include "structure/FeatureStruct.hpp"
#include "structure/GameInfoStruct.hpp"
#include "structure/InstallationStruct.hpp"
#include "structure/InstructionStruct.hpp"
#include "structure/LicenseStruct.hpp"
#include "structure/ScreenshotStruct.hpp"
#include "structure/UsageStruct.hpp"
#include "structure/WorkflowStruct.hpp"

std::string ProjectStruct::GenerateStruct(int projectType, std::string projectName, std::filesystem::path directory_path)
{

    std::string projectStruct;
    std::vector<ProjectStruct::StructType> structTree = ProjectStruct::structTrees[projectType];

    for(int i = 0; i < structTree.size(); i++)
    {
        switch(structTree[i])
        {
            case Header:
                projectStruct += HeaderStruct::GenerateHeader(projectName); 
                break;
            case Demo:
                projectStruct += DemoStruct::GenerateDemo();
                break;
            case Screenshot:
                projectStruct += ScreenshotStruct::GenerateScreenshot();
                break;
            case Features:
                projectStruct += FeatureStruct::GenerateFeature();
                break;
            case DirectoryTree:
                projectStruct += DirectoryStruct::GenerateDirectory(directory_path);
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
                projectStruct += WorkflowStruct::GenerateWorkflow();
                break;
            case License:
                projectStruct += LicenseStruct::GenerateLicense();
                break;
            default:
                break;
        }
    }

    return projectStruct;
}
