cmake_minimum_required(VERSION 3.13)
add_library(FiniteElements SHARED 
    Mesh.cpp)
target_include_directories(FiniteElements PUBLIC .)
target_link_libraries(FiniteElements PRIVATE Core)
target_include_directories(FiniteElements PRIVATE "src/Core")