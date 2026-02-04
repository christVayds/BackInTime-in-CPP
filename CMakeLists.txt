cmake_minimum_required(VERSION 3.10)

project(bitc LANGUAGES C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(raylib REQUIRED)

# include directories
include_directories(
  ${PROJECT_SOURCE_DIR}/include
)

set(SOURCES 
  src/main.cpp
)

# Add executable using main.c and the generated lexer.c
add_executable(bitc ${SOURCES})

target_compile_options(bitc
    PRIVATE
        -Wall
        -Wextra
        -Wpedantic
        -fsanitize=address
        -fno-omit-frame-pointer
)

target_link_options(bitc
    PRIVATE
        -fsanitize=address
)

target_link_libraries(bitc
  PRIVATE raylib
)
