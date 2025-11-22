#pragma once
#include <vector>
#include <glm/glm.hpp>
#include "model.h"

class ShapesFactory
{
public:
    static Model* Create(int type);

private:
    static void BuildCube(std::vector<glm::vec3>& pos,
        std::vector<glm::vec3>& col,
        const std::vector<glm::vec3>& faceColors);

    static void BuildPyramid(std::vector<glm::vec3>& pos,
        std::vector<glm::vec3>& col,
        const std::vector<glm::vec3>& faceColors);

    static void BuildHexagonPrism(std::vector<glm::vec3>& pos,
        std::vector<glm::vec3>& col,
        const std::vector<glm::vec3>& faceColors);
};
