#include "structure/GameInfoStruct.hpp"

std::string GameInfoStruct::GenerateGameInfo()
{
    std::string gameInfoStruct;

    gameInfoStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/gamepad.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/gamepad.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  Game Info\n</h2> \n\n";

    gameInfoStruct += "> A short tag-line for the game \n \n";

    gameInfoStruct += "Lorem ipsum dolor sit amet, consectetur adipiscing elit. Donec eu nisl ultrices, semper augue non, ultricies massa. Sed vitae nunc non ipsum rutrum gravida id at eros. Maecenas ac tincidunt augue. \n \n";

    gameInfoStruct += "### Story: \n";

    gameInfoStruct += "``` \nLorem ipsum dolor sit amet, consectetur adipiscing elit. \nDonec eu nisl ultrices, semper augue non, ultricies massa. \nSed vitae nunc non ipsum rutrum gravida id at eros. \nMaecenas ac tincidunt augue. \nDuis tincidunt ante sed nibh venenatis sagittis. \nMauris faucibus mauris ipsum. \nVestibulum mattis placerat urna, tincidunt ultricies augue condimentum ac. \nMauris tincidunt dapibus venenatis. \nClass aptent taciti sociosqu ad litora torquent per conubia nostra, \nper inceptos himenaeos. \n ``` \n \n";

    gameInfoStruct += "### Controls: \n";

    gameInfoStruct += "`WASD / Left Stick - Move` <br /> \n`Shift / L3 - Run` <br /> \n`Space / A (Cross) - Jump` <br /> \n`C / B (Circle) - Crouch` <br /> \n`E / X (Square) - Interact` <br /> \n`Mouse / Right Stick - Look Around` <br /> \n`Esc / Start (Options) - Pause` <br /> \n \n";

    return gameInfoStruct;
}
