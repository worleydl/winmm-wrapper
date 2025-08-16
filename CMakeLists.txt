cmake_minimum_required(VERSION 3.15)
project(winmm-wrapper LANGUAGES C)

set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")

add_library(${PROJECT_NAME} SHARED winmm_wrapper.c)

target_link_libraries(${PROJECT_NAME} winmm)

set_target_properties(${PROJECT_NAME} PROPERTIES
    OUTPUT_NAME "winmm" 
)
