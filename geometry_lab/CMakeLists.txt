cmake_minimum_required(VERSION 3.16)
project(geometry_lab LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

enable_testing()
include(CTest)

include_directories(geometry_lab "includes")

add_subdirectory("scr")
add_subdirectory("tests")
add_subdirectory("app")

