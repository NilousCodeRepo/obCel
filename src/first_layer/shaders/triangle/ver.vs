//VS
#version 460 core
layout (location = 0) in vec3 aPos;
layout (location = 1) in vec3 aColor;

out vec3 FS_ourColor;

void main()
{
    //here aPos will take the values of the vertices i believe
    //gl_Position is predefined in GLSL, notice no data type
    gl_Position = vec4(aPos, 1.0f);
    FS_ourColor = aColor;
}
