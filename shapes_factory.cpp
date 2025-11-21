#include "shapes_factory.h"

Model* ShapesFactory::Create(int type)
{
    if (type == 1)
        return Model::CreateCube();

    if (type == 2)
        return Model::CreatePyramid();

    if (type == 3)
        return Model::CreateHexPrism();

    return nullptr;
}