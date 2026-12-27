#include "structure/WorkflowStruct.hpp"

std::string WorkflowStruct::GenerateWorkflow()
{
    std::string workflowStruct;
    
    workflowStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/diagram-project.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/diagram-project.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  Workflow \n</h2> \n\n";
    workflowStruct += "> This shows on what goes on under the hood of the project. \n";
    workflowStruct += "<br /> \n \n";
    workflowStruct += "```mermaid \nflowchart TD \n  A[Start] --> B{Is valid?} \n  B --> |Yes| C[Process data] \n  B --> |No| D[Log error] \n  C --> E[End] \nD --> E \n \n  P[Start] --> Q{Is valid?} \n  Q --> |Yes| R[Process data] \n``` \n \n";

    return workflowStruct;
}
