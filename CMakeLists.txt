cmake_minimum_required(VERSION 3.16)

project(docker_ui LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(docker_ui main.cpp)

target_link_libraries(docker_ui Qt6::Widgets)
