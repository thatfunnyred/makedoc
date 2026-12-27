#include "structure/InstructionStruct.hpp"

std::string InstructionStruct::GenerateInstruction()
{
    std::string instructionStruct;

    instructionStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/list-ol.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/list-ol.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  Instructions\n</h2> \n\n";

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
