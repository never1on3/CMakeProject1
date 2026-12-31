cmake_minimum_required(VERSION 3.10)
project(final_project LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

enable_testing()
include(CTest)

include_directories("includes")

add_executable(final_project "scr/Source1")
add_subdirectory("tests")