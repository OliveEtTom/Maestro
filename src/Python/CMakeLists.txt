cmake_minimum_required(VERSION 3.13)
add_library(PythonWrapper SHARED 
    ErrorWrapper.cpp
    ArrayWrapper.cpp
    MapWrapper.cpp)
target_include_directories(PythonWrapper PUBLIC .)
target_link_libraries(PythonWrapper PRIVATE Core)
target_include_directories(PythonWrapper PRIVATE "src/Core")

set_target_properties(PythonWrapper PROPERTIES
    PYTHON_WRAPPER_BINARY_DIR "${CMAKE_CURRENT_BINARY_DIR}"
)

add_custom_command(
        TARGET PythonWrapper POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy
                ${CMAKE_SOURCE_DIR}/src/Python/*.py
                ${CMAKE_CURRENT_BINARY_DIR})