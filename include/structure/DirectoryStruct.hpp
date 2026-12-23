#pragma once

#include <filesystem>
#include <string>
#include <vector>
#include <algorithm>

class DirectoryStruct 
{
    public:
        std::string GenerateStruct(std::filesystem::path directory_path);
    
    private:
        std::vector<std::string> ignoreList = {".git"};

        std::vector<std::string> GenerateStructTree(std::filesystem::path directory_path, std::string indent, bool isRoot, bool isLast);
};
