# CMake Required Version
cmake_minimum_required(VERSION 3.16)

# Name of our project and languages
project(joint_sampler LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(joint_sampler src/main.cpp)

target_include_directories(joint_sampler PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_compile_options(joint_sampler PRIVATE -Wall -Wextra)