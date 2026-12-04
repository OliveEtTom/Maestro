cmake_minimum_required(VERSION 3.13)

find_package(Python3 REQUIRED COMPONENTS Interpreter)

message(STATUS "Python: ${Python3_EXECUTABLE}")

add_test (NAME PythonTests
  COMMAND ${Python3_EXECUTABLE} -m pytest -v ${CMAKE_CURRENT_BINARY_DIR}
  WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
)

get_target_property(PythonWrapperBuildDir PythonWrapper
    PYTHON_WRAPPER_BINARY_DIR
)

set_tests_properties(PythonTests PROPERTIES
    ENVIRONMENT "PYTHONPATH=${PythonWrapperBuildDir}"
)

add_custom_target(CopyPythonTests ALL
    COMMAND ${CMAKE_COMMAND} -E copy
            ${CMAKE_SOURCE_DIR}/test/Python/*.py
            ${CMAKE_CURRENT_BINARY_DIR}
)