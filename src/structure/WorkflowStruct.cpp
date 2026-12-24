#include "structure/WorkflowStruct.hpp"

std::string WorkflowStruct::GenerateWorkflow()
{
    std::string workflowStruct;
    
    workflowStruct += "## Workflow \n";
    workflowStruct += "> This shows on what goes on under the hood of the project. \n";
    workflowStruct += "<br /> \n \n";
    workflowStruct += "```mermaid \nflowchart TD \n  A[Start] --> B{Is valid?} \n  B --> |Yes| C[Process data] \n  B --> |No| D[Log error] \n  C --> E[End] \nD --> E \n \n  P[Start] --> Q{Is valid?} \n  Q --> |Yes| R[Process data] \n``` \n \n";

    return workflowStruct;
}
