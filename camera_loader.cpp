#include "camera_loader.h"

#include <rapidjson/document.h>
#include <rapidjson/filereadstream.h>
#include <cstdio>

CameraLoader::CameraLoader(const std::string& path)
{
    parse(path);
}

void CameraLoader::parse(const std::string& path)
{

    FILE* fp = fopen(path.c_str(), "rb");
    if (!fp) {
        printf("Error: Cannot open camera.json\n");
        return;
    }

    char buffer[65536];
    rapidjson::FileReadStream is(fp, buffer, sizeof(buffer));

    rapidjson::Document doc;
    doc.ParseStream(is);
    fclose(fp);

    auto& pos = doc["position"].GetArray();
    camera.position = glm::vec3(pos[0].GetFloat(), pos[1].GetFloat(), pos[2].GetFloat());

    auto& look = doc["lookAt"].GetArray();
    camera.lookAt = glm::vec3(look[0].GetFloat(), look[1].GetFloat(), look[2].GetFloat());

    auto& up = doc["up"].GetArray();
    camera.up = glm::vec3(up[0].GetFloat(), up[1].GetFloat(), up[2].GetFloat());
}