#include "structure/FeatureStruct.hpp"

std::string FeatureStruct::GenerateFeature()
{
    std::string featureStruct;

    featureStruct += "<h2>\n  <picture>\n    <source media=\"(prefers-color-scheme: dark)\" srcset=\"https://api.iconify.design/fa6-solid/circle-nodes.svg?color=white\">\n    <img src=\"https://api.iconify.design/fa6-solid/cirlce-nodes.svg?color=black\" height=\"20\" alt=\"\">\n  </picture>\n  Features\n</h2> \n\n";

    featureStruct += "- _**Feature list 1**_ \n  - add sub features 1 \n  - add sub features 2 \n  - add sub features 3 \n  - add sub features 4 \n \n- _**Feature list 2**_ \n  - add sub features 1 \n  - add sub features 2 \n  - add sub features 3 \n \n- feature 3 \n- feature 4 \n- feature 5 \n \n";

    return featureStruct;
}
