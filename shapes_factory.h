#pragma once
#include <vector>

class ShapesFactory
{
public:
    static void CreateCube(std::vector<float>& vertices, std::vector<unsigned int>& indices);
    static void CreatePyramid(std::vector<float>& vertices, std::vector<unsigned int>& indices);
    static void CreateHexagonPrism(std::vector<float>& vertices, std::vector<unsigned int>& indices);
};