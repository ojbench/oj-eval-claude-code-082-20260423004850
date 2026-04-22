cmake_minimum_required(VERSION 3.10)

# Project name
project(LinkedHashMap)

# Set C++ standard
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add executable
add_executable(code main.cpp LinkedHashMap.hpp)

# Set output name to 'code' as required by OJ
set_target_properties(code PROPERTIES OUTPUT_NAME "code")

# Set compiler flags for better optimization and warnings
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS -O2 -Wall -Wextra -Wpedantic")