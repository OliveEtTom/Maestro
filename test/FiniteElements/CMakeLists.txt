cmake_minimum_required(VERSION 3.30)

SET(CMAKE_CXX_STANDARD 23)

set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_CXX_FLAGS "-O2 -g -Wall -Wextra -pedantic")

find_package(Boost REQUIRED COMPONENTS system)

add_executable(FiniteElementsTests Main.cpp 
    MeshTest.cpp)
target_link_libraries(FiniteElementsTests PRIVATE Core FiniteElements)
target_include_directories(FiniteElementsTests PRIVATE "src/Core" "src/FiniteElements")

add_test(NAME FiniteElementsTests COMMAND FiniteElementsTests --show_progress=yes)