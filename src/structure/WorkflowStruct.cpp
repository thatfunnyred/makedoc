#include "structure/WorkflowStruct.hpp"

std::string WorkflowStruct::GenerateWorkflow()
{
    std::string workflowStruct;
    
    workflowStruct += "## Workflow \n";
    workflowStruct += "> This shows on what goes on under the hood of the project. \n";
    workflowStruct += "<br /> \n";
    workflowStruct += "```mermaid \nflowchart TD \nA[Start] --> B{Is valid?} \nB --> |Yes| C[Process data] \nB --> |No| D[Log error] \nC --> E[End] \nD --> E \n P[Start] --> Q{Is valid?} \nQ --> |Yes| R[Process data]``` \n \n";

    return workflowStruct;
}
