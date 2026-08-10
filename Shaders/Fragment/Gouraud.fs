#version 330 core
out vec4 FragColor;

uniform vec3 objectColor;

in vec3 Light;


void main()
{
    vec3 result = Light * objectColor;
    FragColor = vec4(result,1.0); // set all 4 vector values to 1.0
}