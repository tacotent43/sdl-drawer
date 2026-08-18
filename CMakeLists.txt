cmake_minimum_required(VERSION 3.20)
project(sdl_rnd)

set(CMAKE_CXX_STANDARD 17)

include(FetchContent)

FetchContent_Declare(
    SDL3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
    GIT_TAG release-3.4.10
)
FetchContent_MakeAvailable(SDL3)

include_directories(${CMAKE_SOURCE_DIR})

add_subdirectory(random)

add_executable(sdl_rnd main.cpp)
target_link_libraries(sdl_rnd PRIVATE random SDL3::SDL3)