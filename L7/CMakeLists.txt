cmake_minimum_required(VERSION 3.15)
project(lab7 CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.15.2.zip
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Основная программа лабораторной
add_executable(task1 main.cpp f.cpp)

# Модульные тесты Google Test
enable_testing()

add_executable(lab7_tests tests.cpp f.cpp)
target_link_libraries(lab7_tests PRIVATE GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(lab7_tests)
