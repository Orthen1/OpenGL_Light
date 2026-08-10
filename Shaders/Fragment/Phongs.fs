#version 330 core
out vec4 FragColor;

uniform vec3 objectColor;

in vec3 Normal;
in vec3 FragPos;
in vec3 LightPos;

struct Light{
    vec3 pos;
    vec3 ambient;
    vec3 diffuse;
    vec3 specular;

};

uniform Light light;

struct Material{
    sampler2D diffuseMap;
    sampler2D specularMap;
    float shininess;
};
in vec2 TexCoord;



uniform Material material;




void main()
{
    vec3 ambient = texture(material.diffuseMap, TexCoord).rgb * light.ambient;

    vec3 norm = normalize(Normal);
    vec3 lightDirection = normalize(LightPos - FragPos);
    float diff = max(dot(norm,lightDirection),0.0);
    vec3 diffuse = vec3(texture(material.diffuseMap,TexCoord))*diff * light.diffuse;

    vec3 viewDir =  normalize(-FragPos);
    vec3 refDir = reflect(-lightDirection,  norm);
    float spec = pow(max(dot(viewDir, refDir),0.0),material.shininess);
    vec3 specular =   texture(material.specularMap,TexCoord).rgb * spec *  light.specular;

    vec3 resault = (ambient + diffuse + specular);
    FragColor = vec4(resault,1.0); // set all 4 vector values to 1.0
}