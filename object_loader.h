#pragma once
#include <string>
#include <vector>
#include <glm/glm.hpp>

struct ObjectData
{
    std::string type;
    glm::vec3 position;
    float scale;
    glm::vec3 rotate;
    std::vector<glm::vec3> faceColors;
};

class ObjectLoader
{
public:
    ObjectLoader(const std::string& path);

    const std::vector<ObjectData>& getObjects() const { return objects; }

private:
    std::vector<ObjectData> objects;
    void parse(const std::string& path);
};