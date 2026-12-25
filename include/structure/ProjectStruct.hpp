#pragma once 

#include <filesystem>
#include <vector>

#include "structure/DirectoryStruct.hpp"
#include "structure/HeaderStruct.hpp"
#include "structure/DemoStruct.hpp"
#include "structure/ExampleStruct.hpp"
#include "structure/FeatureStruct.hpp"
#include "structure/GameInfoStruct.hpp"
#include "structure/InstallationStruct.hpp"
#include "structure/LicenseStruct.hpp"
#include "structure/InstructionStruct.hpp"
#include "structure/ScreenshotStruct.hpp"
#include "structure/UsageStruct.hpp"
#include "structure/WorkflowStruct.hpp"

class ProjectStruct
{
    private:
        enum StructType {
            Header,
            Demo,
            Screenshot,
            Features,
            DirectoryTree,
            GameInfo,
            Usage,
            Installation,
            Instruction,
            Examples,
            Workflow,
            License
        };

        inline static std::vector<std::vector<StructType>> structTrees = {
        {Header, Screenshot, Features, DirectoryTree, Installation, Usage, License},
        {Header, Demo, Screenshot, License},
        {Header, Demo, GameInfo, Screenshot, Installation, License},
        {Header, Installation, Features, Usage, Examples, Workflow, License},
        {Header, Instruction, Screenshot, License},
        {Header, License}
        };

    public:
        static std::string GenerateStruct(int projectType, bool includeGit, std::string projectName, std::filesystem::path directory_path);
};
