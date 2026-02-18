cmake_minimum_required(VERSION 3.10)
project(QuantEngine)

# Use modern C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Optimization for speed
add_compile_options(-O3)

# Define the executable and the files needed to build it
add_executable(quant_app main.cpp Simulation.cpp)