#include "structure/GameInfoStruct.hpp"

std::string GameInfoStruct::GenerateGameInfo()
{
    std::string gameInfoStruct;

    gameInfoStruct += "## Game Info \n";

    gameInfoStruct += "> A short tag-line for the game \n \n";

    gameInfoStruct += "Lorem ipsum dolor sit amet, consectetur adipiscing elit. Donec eu nisl ultrices, semper augue non, ultricies massa. Sed vitae nunc non ipsum rutrum gravida id at eros. Maecenas ac tincidunt augue. \n \n";

    gameInfoStruct += "### <img src=\"https://raw.githubusercontent.com/FortAwesome/Font-Awesome/6.x/svgs/solid/book-journal-whills.svg\" width=\"20\" height=\"12\" alt=\"Story\"> Story: \n";

    gameInfoStruct += "``` \nLorem ipsum dolor sit amet, consectetur adipiscing elit. \nDonec eu nisl ultrices, semper augue non, ultricies massa. \nSed vitae nunc non ipsum rutrum gravida id at eros. \nMaecenas ac tincidunt augue. \nDuis tincidunt ante sed nibh venenatis sagittis. \nMauris faucibus mauris ipsum. \nVestibulum mattis placerat urna, tincidunt ultricies augue condimentum ac. \nMauris tincidunt dapibus venenatis. \nClass aptent taciti sociosqu ad litora torquent per conubia nostra, \nper inceptos himenaeos. \n ``` \n \n";

    gameInfoStruct += "### src=\"https://raw.githubusercontent.com/FortAwesome/Font-Awesome/6.x/svgs/solid/gamepad.svg\" width=\"20\" height=\"12\" alt=\"Gamepad\"> Controls: \n";

    gameInfoStruct += "`WASD / Left Stick - Move` <br /> \n`Shift / L3 - Run` <br /> \n`Space / A (Cross) - Jump` <br /> \n`C / B (Circle) - Crouch` <br /> \n`E / X (Square) - Interact` <br /> \n`Mouse / Right Stick - Look Around` <br /> \n`Esc / Start (Options) - Pause` <br /> \n \n";

    return gameInfoStruct;
}
