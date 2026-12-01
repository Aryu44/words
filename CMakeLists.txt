cmake_minimum_required(VERSION 3.14)
project(words VERSION 0.1.0 LANGUAGES CXX)

find_package(nlohmann_json 3.2.0 CONFIG REQUIRED)

add_library(my_lib INTERFACE)
add_library(words::words ALIAS my_lib)
target_compile_features(my_lib INTERFACE cxx_std_17)
target_link_libraries(my_lib INTERFACE nlohmann_json::nlohmann_json)
target_include_directories(my_lib INTERFACE
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)
