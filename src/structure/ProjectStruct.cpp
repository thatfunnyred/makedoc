#include "structure/ProjectStruct.hpp"
#include "structure/HeaderStruct.hpp"
#include "structure/DirectoryStruct.hpp"
#include "structure/ExampleStruct.hpp"
#include "structure/FeatureStruct.hpp"
#include "structure/WhyStruct.hpp"
#include "structure/TOBStruct.hpp"
#include "structure/GameInfoStruct.hpp"
#include "structure/InstallationStruct.hpp"
#include "structure/InstructionStruct.hpp"
#include "structure/LicenseStruct.hpp"
#include "structure/ScreenshotStruct.hpp"
#include "structure/UsageStruct.hpp"
#include "structure/WorkflowStruct.hpp"

std::string ProjectStruct::GenerateStruct(int projectType, bool includeGit, std::string projectName, std::filesystem::path directory_path)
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
            case Why:
                projectStruct += WhyStruct::GenerateWhy();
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
                projectStruct += DirectoryStruct::GenerateDirectory(includeGit, directory_path);
                break;
            case GameInfo:
                projectStruct += GameInfoStruct::GenerateGameInfo();
                break;
            case Usage:
                projectStruct += UsageStruct::GenerateUsage();
                break;
            case Installation:
                projectStruct += InstallationStruct::GenerateInstallation();
                break;
            case Instruction:
                projectStruct += InstructionStruct::GenerateInstruction();
                break;
            case Examples:
                projectStruct += ExampleStruct::GenerateExample();
                break;
            case Workflow:
                projectStruct += WorkflowStruct::GenerateWorkflow();
                break;
            case License:
                projectStruct += LicenseStruct::GenerateLicense();
                break;
            case TOB:
                projectStruct += TOBStruct::GenerateTOB();

                for (int j = i + 1; j < structTree.size(); j++)
                {
                    projectStruct += "- [" + ProjectStruct::structTitles[structTree[j]] + "](" + ProjectStruct::structTitles[structTree[j]] + ") \n";
                }

                projectStruct += " \n";
                break;
            default:
                break;
        }
    }

    return projectStruct;
}
