#include "shapes_factory.h"

Model* ShapesFactory::Create(int type)
{
    std::vector<glm::vec3> pos;
    std::vector<glm::vec3> col;

    std::vector<glm::vec3> defaultColors = {
        {1,0,0},{0,1,0},{0,0,1},{1,1,0},{1,0,1},{0,1,1}
    };

    switch (type)
    {
    case 1:
        BuildCube(pos, col, defaultColors);
        break;

    case 2:
        BuildPyramid(pos, col, defaultColors);
        break;

    case 3:
        BuildHexagonPrism(pos, col, defaultColors);
        break;

    default:
        return nullptr;
    }

    return new Model(pos, col);
}
