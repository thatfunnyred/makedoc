#include "structure/InstructionStruct.hpp"

std::string InstructionStruct::GenerateInstruction()
{
    std::string instructionStruct;

    instructionStruct += "## Instructions \n";

    instructionStruct += "> Follow these steps to assemble, configure, and operate the hardware project. \n \n";

    instructionStruct += "### Requirements \n";

    instructionStruct += "- **Board:** `[Arduino / ESP32 / Raspberry Pi]` \n- **Power Supply:** `[Voltage / Current]` \n- **Components:** `[Sensors / Motors / Modules]` \n- **Dependencies:** `[Required Libraries]` \n \n";

    instructionStruct += "### Circuit Setup \n";

    instructionStruct += "Connect the components according to the provided circuit diagram. \n \n";

    instructionStruct += "![Circuit Diagram](https://placehold.co/800x400?text=Circuit+Diagram) \n \n";

    instructionStruct += "### Installation \n";

    instructionStruct += "1. Connect the hardware components. \n2. Install the required libraries and dependencies. \n3. Configure the pins and hardware settings. \n4. Upload the firmware to the target board. \n \n";

    instructionStruct += "```bash \nYOUR_UPLOAD_COMMAND \n``` \n \n";

    return instructionStruct;
}
