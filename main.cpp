#define STB_IMAGE_IMPLEMENTATION
#include <SFML/Config.hpp>
#include <filesystem>
#include <iostream>
#include <ostream>
#include <stb_image.h>
#include <glad/glad.h>
#include <GLFW/glfw3.h>



// Frame buffer callback for when the window is resized.
void framebuffer_size_callback(GLFWwindow* window, int width, int height) {
    glViewport(0, 0, width, height);
}

int main() {
    // Initializes glfwInit
    glfwInit();
    // The version Major minor 3.3
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    // Use the core OpenGL profile (no deprecated functions)
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    // Creates window object
    GLFWwindow* window = glfwCreateWindow(640, 480, "Hello World", NULL, NULL);
    if (window == NULL) {
        std::cout<<"Failed 1"<<std::endl;
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);


    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cout<<"Failed 2"<<std::endl;
        return -1;
    }
    glViewport(0, 0, 800, 600);


    // Tells the window what we want to do on resize.
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);
    // Main loop: run until the user closes the window.
    // Each iteration clears the screen and processes pending events.
    while (!glfwWindowShouldClose(window)) {
        glClear(GL_COLOR_BUFFER_BIT);
        glfwPollEvents();
    }
    //Terminates GLFW
    glfwTerminate();
    return 0;
}
