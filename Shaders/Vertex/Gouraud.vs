   #version 330 core
   layout (location = 0) in vec3 aPos;
   layout (location = 1) in vec3 aNor;

   uniform mat4 model;
   uniform mat4 view;
   uniform mat4 projection;

   uniform vec3 lightPos;

    uniform vec3 lightColor;

    out vec3 Light;

   void main()
   {
       gl_Position = projection * view * model * vec4(aPos, 1.0);
       vec3 FragPos = vec3(view *  vec4(aPos,1.0));
       vec3 Normal = mat3(transpose(inverse(view))) * aNor;
       vec3 LightPos = vec3(view * vec4(lightPos,1.0));
        float ambientStrength = 0.1;
        vec3 norm = normalize(Normal);
        vec3 lightDirection = normalize(LightPos - FragPos);
         float diff = max(dot(norm,lightDirection),0.0);
        float specularIntesity = 0.5;
        vec3 viewDir =  normalize(-FragPos);
        vec3 refDir = reflect(-lightDirection,  norm);
        float spec = pow(max(dot(viewDir, refDir),0.0),32);
        vec3 specular = spec * specularIntesity * lightColor;
        vec3 ambient = ambientStrength * lightColor;
        vec3 diffuse = diff * lightColor;
        Light = (ambient + diffuse + specular);

   }