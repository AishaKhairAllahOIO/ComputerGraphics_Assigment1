#pragma once
#include <string>
#include <glm/glm.hpp>

struct CameraData
{
    glm::vec3 position;
    glm::vec3 lookAt;
    glm::vec3 up;
};

class CameraLoader
{
public:
    CameraLoader(const std::string& path);

    CameraData getCamera() const { return camera; }

private:
    CameraData camera;

    void parse(const std::string& path);
};