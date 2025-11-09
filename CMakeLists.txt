cmake_minimum_required(VERSION 3.31)
project(monolith)

set(CMAKE_CXX_STANDARD 20)

add_executable(monolith main.cpp
        mono.hpp
        mono.cpp)
