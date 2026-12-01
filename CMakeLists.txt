cmake_minimum_required(VERSION 3.14)
project(my_lib VERSION 0.1.0 LANGUAGES CXX)

add_library(my_lib INTERFACE)
target_include_directories(my_lib INTERFACE
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)
