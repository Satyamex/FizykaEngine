cmake_minimum_required(VERSION 4.4)
project(FizykaEngine C)

set(CMAKE_C_STANDARD 11)

include(FetchContent)
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
FetchContent_Declare(raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 6.2
        GIT_SHALLOW TRUE
        SOURCE_DIR ${CMAKE_CURRENT_SOURCE_DIR}/demo/raylib)
FetchContent_MakeAvailable(raylib)

add_executable(FizykaEngine demo/demo.c
        src/fizyka.c
        include/fizyka.h)

target_include_directories(FizykaEngine PRIVATE include)
target_link_libraries(FizykaEngine PRIVATE raylib)