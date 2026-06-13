file(GLOB SOURCES "source/*.cpp")

add_library(random STATIC ${SOURCES})
target_include_directories(random PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})