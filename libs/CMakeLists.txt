file(GLOB_RECURSE SOURCES *.cpp *.hpp)

add_library(cassowary ${SOURCES})

target_include_directories(cassowary PUBLIC .)
target_link_libraries(cassowary PUBLIC)
