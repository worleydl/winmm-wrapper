cmake_minimum_required(VERSION 3.15)
project(uwpmm LANGUAGES C)

set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")

add_library(${PROJECT_NAME} SHARED winmm_wrapper.c)

target_link_libraries(${PROJECT_NAME} winmm)

# Export symbols from the .def file
set_target_properties(${PROJECT_NAME} PROPERTIES
    LINK_FLAGS "/DEF:${CMAKE_CURRENT_SOURCE_DIR}/winmm-wrapper.def"
    OUTPUT_NAME ${PROJECT_NAME}
)
