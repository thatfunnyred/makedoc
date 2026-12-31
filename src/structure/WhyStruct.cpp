#include "structure/WhyStruct.hpp"

std::string WhyStruct::GenerateWhy()
{
    std::string whyStruct;

    whyStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/cirlce-question.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/circle-question.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  Why?\n</h2> \n\n";

    whyStruct += "> This is a rather `short` and `direct` answer. \n \n";

    whyStruct += "This is supposed to be a rather big and explanative answer to the question. Lorem ipsum dolor sit amet, consectetur adipiscing elit. Donec eu nisl ultrices, semper augue non, ultricies massa. Sed vitae nunc non ipsum rutrum gravida id at eros. Maecenas ac tincidunt augue. Duis tincidunt ante sed nibh venenatis sagittis. \n \n";

    return whyStruct;
}
