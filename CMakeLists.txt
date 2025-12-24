cmake_minimum_required(VERSION 3.20)
project(Lab5)

set(CMAKE_CXX_STANDARD 17)

add_subdirectory(task1_lib)
add_subdirectory(task2_lib)

add_executable(Lab5 main.cpp)

target_link_libraries(Lab5 task1_lib task2_lib)