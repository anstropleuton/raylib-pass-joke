cmake_minimum_required(VERSION 4.2)
project(raylib_pass)

set(CMAKE_CXX_STANDARD 23)

find_package(raylib REQUIRED)

add_executable(raylib_pass raylib-pass.cpp)

target_link_libraries(raylib_pass PRIVATE raylib)
