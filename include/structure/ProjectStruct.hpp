#pragma once 

#include <iostream>
#include <filesystem>
#include <vector>
#include <string>
#include <cctype>

#include "structure/WhyStruct.hpp"
#include "structure/TOBStruct.hpp"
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

#include <unordered_map>

class ProjectStruct
{
    private:

        // pre-defined types for structures
        enum StructType {
            Header,
            Why,
            TOB,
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
        
        // titles and #links for every structure type
        inline static std::unordered_map<StructType, std::string> structTitles = {
                {Header, "header"},
                {Why, "why?"},
                {Demo, "demo"},
                {Screenshot, "screenshots"},
                {Features, "features"},
                {DirectoryTree, "directory-structure"},
                {GameInfo, "game-info"},
                {Usage, "usage"},
                {Installation, "installation"},
                {Instruction, "instruction"},
                {Examples, "examples"},
                {Workflow, "workflow"},
                {License, "license"}
            };
        
        // populated structure tree for every type of project
        inline static std::vector<std::vector<StructType>> structTrees = {
        {Header, TOB, Why, Screenshot, Features, DirectoryTree, Installation, Usage, License},
        {Header, TOB, Why, Demo, Screenshot, License},
        {Header, TOB, Why, Demo, GameInfo, Screenshot, Installation, License},
        {Header, TOB, Why, Installation, Features, Usage, Examples, Workflow, License},
        {Header, TOB, Why, Instruction, Screenshot, License},
        {Header, TOB, Why, Screenshot, Installation, Workflow, Usage, License}
        };

    public:
        static std::string GenerateStruct(int projectType, bool includeGit, std::string projectName, std::filesystem::path directory_path);
};
