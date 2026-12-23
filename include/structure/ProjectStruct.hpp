#pragma once 

#include <filesystem>
#include <vector>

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
        {Header, Screenshot, Features, DirectoryTree, Installation, Usage, License },
        {Header, Demo, Screenshot, License},
        {Header, Demo, GameInfo, Screenshot, Installation, License},
        {Header, Installation, Features, Usage, Examples, Workflow, License},
        {Header, Instruction, Screenshot, License}
        };

    public:
        static std::string GenerateStruct(int projectType, std::string projectName, std::filesystem::path directory_path);
};
