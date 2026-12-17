cmake_minimum_required(VERSION 3.20)

project(PPMImage
    VERSION 1.0.0
    DESCRIPTION "Simple PPM image generator"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug)
endif()

add_executable(myapp
    main.cpp
    src/utils.cpp
    src/vec3.cpp
    src/transformations.cpp
)

target_include_directories(myapp PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_options(myapp PRIVATE
    -Wall
    -Wextra
)