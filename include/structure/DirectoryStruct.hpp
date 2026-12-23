#pragma once

#include <filesystem>
#include <string>
#include <vector>
#include <algorithm>

class DirectoryStruct 
{
    public:
        static std::string GenerateStruct(std::filesystem::path directory_path);
    
    private:
        inline static std::vector<std::string> ignoreList = {".git"};

        static std::vector<std::string> GenerateStructTree(std::filesystem::path directory_path, std::string indent, bool isRoot, bool isLast);
};
