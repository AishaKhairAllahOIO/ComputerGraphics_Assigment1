#pragma once
#include <GL/glew.h>

class ShaderProgram
{
    public:
        ShaderProgram(const char* vertexShaderPath,const char* fragmentShaderPath);
        bool getError();
        GLuint getProgram();
        void use();

    private:
        GLuint program=0;
        bool error=false;
        GLuint loadShader(const char* path,GLenum type);
};
