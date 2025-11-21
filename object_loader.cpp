#include "object_loader.h"

#include <rapidjson/document.h>
#include <rapidjson/filereadstream.h>
#include <cstdio>

ObjectLoader::ObjectLoader(const std::string& path) {
    parse(path);
}

void ObjectLoader::parse(const std::string& path) {

    FILE* fp = fopen(path.c_str(), "rb");
    if (!fp) {
        printf("Error: Cannot open objects.json\n");
        return;
    }

    char buffer[65536];
    rapidjson::FileReadStream is(fp, buffer, sizeof(buffer));

    rapidjson::Document doc;
    doc.ParseStream(is);
    fclose(fp);

    if (!doc.HasMember("objects") || !doc["objects"].IsArray()) {
        printf("Error: objects array missing in JSON.\n");
        return;
    }

    for (auto& item : doc["objects"].GetArray()) {
        ObjectData obj;

        obj.type = item["type"].GetString();

        auto& pos = item["position"].GetArray();
        obj.position = glm::vec3(pos[0].GetFloat(), pos[1].GetFloat(), pos[2].GetFloat());

        obj.scale = item["scale"].GetFloat();

        auto& rot = item["rotate"].GetArray();
        obj.rotate = glm::vec3(rot[0].GetFloat(), rot[1].GetFloat(), rot[2].GetFloat());

        if (item.HasMember("faceColors")) {
            for (auto& col : item["faceColors"].GetArray()) {
                obj.faceColors.push_back(glm::vec3(
                    col[0].GetFloat(),
                    col[1].GetFloat(),
                    col[2].GetFloat()
                ));
            }
        }

        objects.push_back(obj);
    }
}