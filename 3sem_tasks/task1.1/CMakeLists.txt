cmake_minimum_required(VERSION 3.20)

project(HelloWorld LANGUAGES CXX)



add_executable(hello)

target_compile_options(hello PRIVATE
    -Wall
    -Wextra
    -O2
)

# Указать путь до директорий с заголовными файлами
# include_directories(include)
# Указать какие файлы нужны для сборки проекта
target_sources(hello
    PRIVATE
# Файлы вашего проекта
        main.cpp
)

# # Создаем библиотеку
# add_library(MyLibrary)
# # Указание файлов библиотеки
# target_sources(
#     MyLibrary
#     PRIVATE
#     # Исходные файлы библиотеки (те, которые будут компилироваться)
#         lib.cpp
#     # Заголовочные файлы через которые библиотека будет подключаться и можно к ней обращаться
#     PUBLIC
#         FILE_SET libHeaders # Обязательно с маленькой буквы
#         TYPE HEADERS
#         BASE_DIRS
#             include 
#         FILES
#             include/lib.h
# )
# # Линковка библиотеки к проекту (в том числе может быть любая внешняя библиотека)
# target_link_libraries(${PROJECT_NAME} MyLibrary)