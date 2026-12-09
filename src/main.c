#include "includes/base.h"
#include "includes/internals.h"
#include "includes/core.h"
#include "includes/first_layer/background.h"
#include "includes/first_layer/shader_compiler.h"
#include "includes/first_layer/mesh_builder.h"

// COMPUTA DRAW TRIANGLE NOW!!!

//for platorm specific things look into platform.h
int main(void)
{
    u16 WIDTH = 800;
    u16 HEIGHT = 800;
    GLFWwindow* window = create_window(WIDTH, HEIGHT, "obCel");
    i8 r = 16; i8 g = 71; i8 b = 83; f32 alpha = 1.0f;

    char** buff = buff_accumulate("/home/nilou/Code/PROJECTS/obcel/src/first_layer/shaders/triangle/");
    u32 program = shader_compile(buff);

    while(!glfwWindowShouldClose(window)) 
    {
        if(glfwGetKey(window, GLFW_KEY_ESCAPE)) glfwSetWindowShouldClose(window, true);
        set_background(r,g,b,alpha);
        
        //this is just a place holder
        gen_mesh();
        glUseProgram(program);

        glDrawArrays(GL_TRIANGLES, 0, 3);

        glfwSwapBuffers(window);//needed to update image without tearing(more or less)
        glfwPollEvents();//needed to quit
    }

    glfwTerminate();

    printf(BASH_GREEN("SUCCESS")": WINDOW closed successfully\n");
    exit(EXIT_SUCCESS);
}
