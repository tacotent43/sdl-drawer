file(
    GLOB_RECURSE SOURCES 
    ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp
)

add_library(
    random STATIC 
    ${SOURCES}
)

target_include_directories(
    random PUBLIC 
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)