file(GLOB SOURCES "source/*.cpp")

add_library(renderer STATIC ${SOURCES})
target_include_directories(renderer PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_link_libraries(renderer PRIVATE SDL3::SDL3)