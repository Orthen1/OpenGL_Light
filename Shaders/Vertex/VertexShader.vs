#version 330 core
layout (location = 0) in vec3 aPos;
layout (location = 1) in vec3 aNor;
layout (location = 2) in vec2 aTex;

uniform mat4 model;
uniform mat4 view;
uniform mat4 projection;
struct Light{
    vec3 pos;
    vec3 ambient;
    vec3 diffuse;
    vec3 specular;

};
uniform Light light;

out vec3 Normal;
out vec3 FragPos;
out vec3 LightPos;
out vec2 TexCoord;

void main()
{
    gl_Position = projection * view * model * vec4(aPos, 1.0);
    FragPos = vec3(view *model*  vec4(aPos,1.0));
    Normal = mat3(transpose(inverse(view * model))) * aNor;
    LightPos = vec3(view * vec4(light.pos,1.0));
    TexCoord =  aTex     ;




}