#include "model.h"

Model::Model(vector<vec3> positions, vector<vec3> colors)
{
    verticesCount = positions.size();
    vector<vec3> vertices = positions;

    for (auto v : colors)
    {
        vertices.push_back(v);
    }

    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    GLuint VBO;

    glGenBuffers(1, &VBO);

    glBindBuffer(GL_ARRAY_BUFFER, VBO);

    glBufferData(GL_ARRAY_BUFFER, sizeof(vec3) * vertices.size(), vertices.data(),GL_STATIC_DRAW);

    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 0, (void*)0);
    glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 0,(void*)(((vertices.size() / 2)) * sizeof(vec3)));

    glEnableVertexAttribArray(0);
    glEnableVertexAttribArray(1);
}

void Model::draw()
{
    glBindVertexArray(VAO);
    glDrawArrays(GL_TRIANGLES, 0, verticesCount);
}