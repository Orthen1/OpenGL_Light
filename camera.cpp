//
// Created by teo on 9. 7. 2026.
//

#include "camera.h"

Camera::Camera(glm::vec3 position, glm::vec3 up, float yaw, float pitch) :
    Front(glm::vec3(0.0f, 0.0f, -1.0f)), MovementSpeed(SPEED), MouseSensitivity(SENSITIVITY), Zoom(ZOOM){

     Position = position;
     WorldUp = up;
     Yaw = yaw;
     Pitch = pitch;

    updateCameraVectors();

}

Camera::Camera(float posX, float posY, float posZ, float upX, float upY, float upZ, float yaw, float pitch):
   Front(glm::vec3(0.0f, 0.0f, -1.0f)), MovementSpeed(SPEED), MouseSensitivity(SENSITIVITY), Zoom(ZOOM){

    Position = glm::vec3(posX, posY, posZ);
    WorldUp = glm::vec3(upX, upY, upZ);
    Yaw = yaw;
    Pitch = pitch;

    updateCameraVectors();


}


glm::mat4 Camera::GetViewMatrix(){
    /*glm::vec3 target = glm::normalize(Position - Front);
    glm::mat4 view = glm::mat4(glm::vec4(Right, 0),
                     glm::vec4(Up, 0),
                     glm::vec4(target, 0),
                     glm::vec4(0,0,0,1));

    glm::mat4 lookAt = glm::mat4(1.0f);
    lookAt[3][0] = -Position.x;
    lookAt[3][1] = -Position.y;
    lookAt[3][2] = -Position.z;

    return     view *  lookAt;
*/
    return glm::lookAt(Position, Position + Front, Up);
}

void Camera::ProcessKeyboard(CameraMovement direction, float deltaTime){

    float velocity = MovementSpeed * deltaTime;
    if (direction == FORWARD) {
        Position += Front * velocity;
    }
    if (direction == BACKWARD) {
        Position -= Front * velocity;
    }
    if (direction == LEFT) {
        Position -= Right * velocity;
    }
    if (direction == RIGHT) {
        Position += Right * velocity;      // update Front, Right and Up Vectors using the updated Euler angles
        updateCameraVectors();;
    }

}


void Camera::ProcessMouseMovement(float xoffset, float yoffset, GLboolean constrainPitch){



     xoffset *= MouseSensitivity ;
     yoffset *= MouseSensitivity ;


    Yaw += xoffset;
    Pitch += yoffset;
    if (constrainPitch) {
        if (Pitch > 89.0f) {
            Pitch = 89.0f;
        }
        if (Pitch < -89.0f) {
            Pitch = -89.0f;
        }
    }
    updateCameraVectors();
}

void Camera::updateCameraVectors(){

    glm::vec3 front;

    front.x =  cos(glm::radians(Yaw)) *  cos(glm::radians(Pitch));
    front.y =  -sin(glm::radians(Pitch));
    front.z =  sin(glm::radians(Yaw)) *  cos(glm::radians(Pitch));
    Front = glm::normalize(front);

    Right = glm::normalize(glm::cross(Front, WorldUp));
    Up = glm::normalize(glm::cross(Right, Front));

}

