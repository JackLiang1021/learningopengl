cmake_minimum_required(VERSION 3.21)
project(untitled2 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find libraries from vcpkg
find_package(glfw3 CONFIG REQUIRED)
find_package(glad CONFIG REQUIRED)
find_package(OpenGL REQUIRED)

add_executable(untitled2 main.cpp)

# Link dependencies
target_link_libraries(untitled2 PRIVATE glad::glad glfw OpenGL::GL)
