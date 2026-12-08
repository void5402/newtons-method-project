cmake_minimum_required(VERSION 3.10.0)
project(newtons-method-project VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(newtons-method-project
    src/main.cpp
    src/expressions.cpp)
target_compile_features(newtons-method-project PUBLIC cxx_std_23)

