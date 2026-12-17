cmake_minimum_required(VERSION 3.20)

project(MyProject
    VERSION 1.0.0
    DESCRIPTION "Пример проекта на CMake"
    LANGUAGES CXX
)

# Стандарт C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Папка для сборки по умолчанию
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug)
endif()

# ---------- Библиотека math_utils ----------
add_library(math_utils STATIC
    src/math_utils.cpp
)

# Публичные заголовки — доступны всем, кто линкуется с библиотекой
target_include_directories(math_utils
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Флаги компиляции только для этой библиотеки
target_compile_options(math_utils PRIVATE
    -Wall
    -Wextra
)

# ---------- Основная программа ----------
add_executable(myapp
    src/main.cpp
)

target_link_libraries(myapp PRIVATE math_utils)

target_compile_options(myapp PRIVATE
    -Wall
    -Wextra
)

# ---------- Тесты ----------
enable_testing()

add_executable(test_math
    tests/test_math.cpp
)

target_link_libraries(test_math PRIVATE math_utils)

add_test(NAME math_tests COMMAND test_math)