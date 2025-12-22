cmake_minimum_required(VERSION 3.20)
project(lab5)

set(CMAKE_CXX_STANDARD 17)

add_subdirectory(zadanie1)
add_subdirectory(zadanie2)

add_executable(lab5
        main.cpp
        zadanie3.cpp
        zadanie4.cpp
        zadanie5.cpp
)

target_link_libraries(lab5 zadanie1 zadanie2)