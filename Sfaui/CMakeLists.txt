
cmake_minimum_required(VERSION 3.8)
project(Sfaui VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SDL3 CONFIG REQUIRED)

file(GLOB SFAUI_FILES
    "${CMAKE_SOURCE_DIR}/Sfaui/*.h"
    "${CMAKE_SOURCE_DIR}/Sfaui/*.cpp"
    "${CMAKE_SOURCE_DIR}/Sfaui/*.hpp"
    
    "${CMAKE_SOURCE_DIR}/Sfaui/*/*.h"
    "${CMAKE_SOURCE_DIR}/Sfaui/*/*.cpp"
    "${CMAKE_SOURCE_DIR}/Sfaui/*/*.hpp"
)


file(GLOB IMGUI_FILES
    "${CMAKE_SOURCE_DIR}/imgui/*.h"
    "${CMAKE_SOURCE_DIR}/imgui/*.cpp"
)

if(ANDROID)

file(GLOB IMGUI_ANDROID_FILES
    "${CMAKE_SOURCE_DIR}/imgui/android/*.h"
    "${CMAKE_SOURCE_DIR}/imgui/android/*.cpp"
)

add_library(Sfaui SHARED
    ${SFAUI_FILES}
    ${IMGUI_FILES}
    ${IMGUI_ANDROID_FILES}
)



target_include_directories(Sfaui PRIVATE
    
     ${CMAKE_SOURCE_DIR}/imgui
     ${CMAKE_SOURCE_DIR}/sfaui
     ${CMAKE_SOURCE_DIR}/sfaui/core
     ${CMAKE_SOURCE_DIR}/sfaui/views
     ${CMAKE_SOURCE_DIR}/imgui/android
)



target_link_libraries(Sfaui PRIVATE SDL3::SDL3
                                    GLESv2
                                    EGL
                                    )

set_target_properties(Sfaui PROPERTIES
    OUTPUT_NAME "main"
)

endif()
