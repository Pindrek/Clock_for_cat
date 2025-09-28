cmake_minimum_required(VERSION 3.31)
project(Task_1)
set(CMAKE_CXX_STANDARD 20)
include_directories("include")
file(GLOB SRC "src/*.cpp" "src/*.cxx")
add_executable(Task_1 main.cpp
        include/Includes.hpp
        include/Text.hpp
        src/Text.cpp
        include/Time.hpp
        src/Time.cpp
)
