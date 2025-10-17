cmake_minimum_required(VERSION 3.31)
project(project5)

set(CMAKE_CXX_STANDARD 23)

add_executable(project5 main.cpp
        Lab_parts.h)

target_link_libraries(project5 PRIVATE stdc++exp)