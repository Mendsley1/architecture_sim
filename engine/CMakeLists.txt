cmake_minimum_required(VERSION 3.16)

project(ArchSim VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(archsim
    src/main.cpp
    src/cache.cpp
)

target_include_directories(archsim PRIVATE include)

target_compile_options(archsim PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)