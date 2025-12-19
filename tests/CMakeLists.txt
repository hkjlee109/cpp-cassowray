cmake_minimum_required(VERSION 3.8)

file(GLOB_RECURSE SOURCES *.cpp)

add_executable(cassowary-tests ${SOURCES})

target_link_libraries(cassowary-tests PUBLIC
    cassowary
    gtest_main
)

add_test(
    NAME cassowary-tests
    COMMAND cassowary-tests
)