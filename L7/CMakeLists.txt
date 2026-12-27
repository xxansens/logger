cmake_minimum_required(VERSION 3.15)
project(lab7 CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_CPPCHECK cppcheck  --std=c++17
    --suppress=missingIncludeSystem)
    --enable=all
add_executable(task1 main.cpp f.cpp)
