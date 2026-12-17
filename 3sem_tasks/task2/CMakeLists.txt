cmake_minimum_required(VERSION 3.20)

project(RAII_Demo
    VERSION 1.0.0
    DESCRIPTION "RAII tasks: Tracer, FormatGuard, Transaction"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug)
endif()

add_executable(raii_demo
    main.cpp
    src/tracer.cpp
    src/format_guard.cpp
    src/bank_account.cpp
    src/transaction.cpp
)

target_include_directories(raii_demo PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_options(raii_demo PRIVATE
    -Wall
    -Wextra
)