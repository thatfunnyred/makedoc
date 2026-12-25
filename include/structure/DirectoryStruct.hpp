#pragma once

#include <filesystem>
#include <string>
#include <vector>
#include <algorithm>

class DirectoryStruct 
{
    public:
        static std::string GenerateDirectory(bool includeGit, std::filesystem::path directory_path);
    
    private:
        inline static std::vector<std::string> includedList = {};
        inline static std::string root_path = "";
        
        static std::vector<std::string> GenerateDirectoryTree(std::filesystem::path directory_path, std::string indent, bool isRoot, bool isLast);

        static void GetIncludedFiles(std::filesystem::path& directory_path);
};
