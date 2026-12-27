#include <iostream>

#include <array>
#include <cstdio>
#include <stdexcept>

#include "structure/DirectoryStruct.hpp"

#ifdef _WIN32
    #define pipe_open _popen
    #define pipe_close _pclose
#else
    #define pipe_open popen
    #define pipe_close pclose
#endif

void DirectoryStruct::GetIncludedFiles(std::filesystem::path& directory_path)
{
    std::string cmd = "cd " + directory_path.string() + " && git ls-files";
    std::array<char, 128> buffer;

    FILE* pipe = pipe_open(cmd.c_str(), "r");
    if(!pipe)
    {
        std::cerr << "Unable to open a pipeline to run git ls-files" << std::endl;
        exit(1);
    }

    while(fgets(buffer.data(), buffer.size(), pipe) != nullptr)
    {
        std::string cleanStr = buffer.data();
        if(cleanStr.back() == '\n' || cleanStr.back() == '\r')
        {
            cleanStr.pop_back();
        }

        DirectoryStruct::includedList.push_back(cleanStr);
    }

    int rawCode = pipe_close(pipe);
    int exitCode = rawCode;

#ifndef _WIN32
    
    if(WIFEXITED(rawCode))
    {
        exitCode = WEXITSTATUS(rawCode);
    }else{
        exitCode = -1;
    }

#endif

}

std::string DirectoryStruct::GenerateDirectory(bool includeGit, std::filesystem::path directory_path)
{
    std::string dirStruct = "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/sitemap.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/sitemap.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  DIRECTORY STRUCTURE\n</h2>\nThe structure of the project through all important points. \n``` \n\n";
    
    if(includeGit)
    {
        DirectoryStruct::GetIncludedFiles(directory_path);
    }

    DirectoryStruct::root_path = directory_path.string();
    
    std::vector<std::string> dirTree = DirectoryStruct::GenerateDirectoryTree(directory_path, "", true, true);
    for(int i = 0; i < dirTree.size(); i++)
    {
        dirStruct += dirTree[i] + "\n";
    }

    dirStruct += "\n``` \n \n";

    return dirStruct;
}

std::vector<std::string> DirectoryStruct::GenerateDirectoryTree(std::filesystem::path directory_path, std::string indent, bool isRoot, bool isLast)
{
    std::vector<std::string> dirTree;

    if(!std::filesystem::is_directory(directory_path))
    {
        return {indent  + (isLast ? "└─" : "├─") + directory_path.filename().string()};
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
        std::string file_path = entries[i].string();
        file_path.erase(0, DirectoryStruct::root_path.length() + 1);
  
        if(std::find(DirectoryStruct::includedList.begin(), DirectoryStruct::includedList.end(), file_path) == DirectoryStruct::includedList.end() && DirectoryStruct::includedList.size() > 0 && !std::filesystem::is_directory(entries[i])) continue;    

        bool last = (i == entries.size() - 1);
        
        std::string newIndent = indent + (isLast ? "  " : "│ ");
        newIndent = isRoot ? "" : newIndent;

        std::vector<std::string> innerDir = GenerateDirectoryTree(entries[i], newIndent, false, last);
        dirTree.reserve(dirTree.size() + innerDir.size());
        dirTree.insert(dirTree.end(), innerDir.begin(), innerDir.end());
    }
    
    if(!isLast && dirTree.size() != 0)
    {
        dirTree.push_back(indent + "│ ");
    }

    if(dirTree.size() == 0) 
    {
        return dirTree;
    }

    std::vector<std::string> parentDir;
    if(isRoot)
    {
        parentDir.push_back(directory_path.filename().string());
    }else{
        parentDir.push_back(indent + (isLast ? "└─" : "├─") + directory_path.filename().string());
    }
    
    parentDir.reserve(1 + dirTree.size());
    parentDir.insert(parentDir.end(), dirTree.begin(), dirTree.end());

    return parentDir;
}
