//
// Created by teo on 11. 8. 2026.
//

#ifndef OPENGL_LIGHT_LIGHT_H
#define OPENGL_LIGHT_LIGHT_H
#include <glm/vec3.hpp>



class Light {
public:
    glm::vec3 pos;
    glm::vec3 color;
    Light(glm::vec3 position, glm::vec3 color){ pos = position; this->color = color;};


};



#endif //OPENGL_LIGHT_LIGHT_H
