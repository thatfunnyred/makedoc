#include <iostream>

#include "structure/DirectoryStruct.hpp"

std::string DirectoryStruct::GenerateStruct(std::filesystem::path directory_path)
{
    std::string dirStruct = "## DIRECTORY STRUCTURE \n The structure of the project through all important points. \n ``` \n";

    if(!std::filesystem::exists(directory_path))    
    {
        std::cerr << "The given path to the project does not exists." << std::endl;
        exit(0);
    }
    
    std::vector<std::string> dirTree = DirectoryStruct::GenerateStructTree(directory_path, "", true, true);
    for(int i = 0; i < dirTree.size(); i++)
    {
        dirStruct += dirTree[i] + "\n";
    }

    dirStruct += "\n ``` \n \n";

    return dirStruct;
}

std::vector<std::string> DirectoryStruct::GenerateStructTree(std::filesystem::path directory_path, std::string indent, bool isRoot, bool isLast)
{
    std::vector<std::string> dirTree;
    
    if(isRoot)
    {
        dirTree.push_back(directory_path.filename().string());
    }else{
        dirTree.push_back(indent + (isLast ? "└─" : "├─") + directory_path.filename().string());
    }

    if(!std::filesystem::is_directory(directory_path))
    {
        return dirTree;
    }

    std::vector<std::filesystem::path> entries;
    std::vector<std::filesystem::path> fileEntries;
    for(const auto& entry : std::filesystem::directory_iterator(directory_path))
    {
        if(std::filesystem::is_directory(entry.path()))
        {
            entries.push_back(entry.path());
        }else{
            fileEntries.push_back(entry.path());
        }
    }

    entries.reserve(entries.size() + fileEntries.size());

    entries.insert(entries.end(), fileEntries.begin(), fileEntries.end());

    for(int i = 0; i < entries.size(); i++)
    {
        if(std::find(DirectoryStruct::ignoreList.begin(), DirectoryStruct::ignoreList.end(), entries[i].filename().string()) != DirectoryStruct::ignoreList.end()) continue;

        bool last = (i == entries.size() - 1);
        
        std::string newIndent = indent + (isLast ? "  " : "│ ");
        newIndent = isRoot ? "" : newIndent;

        std::vector<std::string> innerDir = GenerateStructTree(entries[i], newIndent, false, last);
        dirTree.reserve(dirTree.size() + innerDir.size());
        dirTree.insert(dirTree.end(), innerDir.begin(), innerDir.end());
    }
    
    if(!isLast)
    {
        dirTree.push_back(indent + "│ ");
    }

    return dirTree;
}
