//
// Created by teo on 30. 7. 2026.
//

#ifndef OPENGL_LIGHT_SHADER_H
#define OPENGL_LIGHT_SHADER_H
#pragma once
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <string>
#include <fstream>
#include <sstream>
#include <glm/glm.hpp>



class Shader {

    public:
    unsigned int ID;

    Shader(const char* vert, const char* frag);
    void use();
    void setFloat(const std::string &name,  float value) const;
    void setInt(const std::string &name, int value) const;
    void setBool(const std::string &name, bool value) const;
    void setMat4(const std::string &name,const glm::mat4 mat) const;
    void setVec3(const std::string &name,const glm::vec3 vec) const;
    void setVec3(const std::string &name, float x, float y, float z) const;



};



#endif //OPENGL_LIGHT_SHADER_H
