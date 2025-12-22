cmake_minimum_required(VERSION 3.20)
project(Lab5)

set(CMAKE_CXX_STANDARD 17)

add_subdirectory(zadanie1)
add_subdirectory(zadanie2)

add_executable(Lab5
        main.cpp
        zadanie3.cpp
        zadanie4.cpp
        zadanie5.cpp
)

target_link_libraries(Lab5
        zadanie1
        zadanie2
)