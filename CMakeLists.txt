cmake_minimum_required(VERSION 3.8)

project(cpp-cassowary)

set(CMAKE_CXX_STANDARD 20)

enable_testing()
add_subdirectory(tools/googletest)

add_subdirectory(libs)
add_subdirectory(tests)

