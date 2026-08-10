cmake_minimum_required(VERSION 4.2)
project(OpenGL_Light)

set(CMAKE_CXX_STANDARD 20)

find_package(glfw3  REQUIRED)
find_package(OpenGL REQUIRED)


add_executable(OpenGL_Light main.cpp
        Shader.cpp
        Shader.h
        camera.cpp
        camera.h
        glad.c
        stb_image.cpp
        stb_image.h)

target_link_libraries(OpenGL_Light PRIVATE glfw)
