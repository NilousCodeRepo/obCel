//FS
#version 460 core

in vec3 FS_ourColor;

out vec4 FragColor;

void main()
{
    FragColor = vec4(FS_ourColor, 1.0f);
}
