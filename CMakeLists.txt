cmake_minimum_required(VERSION 3.10)
project(Lab5)

set(CMAKE_CXX_STANDARD 17)

add_subdirectory(task1)
add_subdirectory(task2)

add_executable(Lab5 main.cpp)

target_link_libraries(Lab5 task1 task2)