cmake_minimum_required(VERSION 3.15)
project(assign5)

set(CMAKE_CXX_STANDARD 17)

find_package(raylib REQUIRED)

file(GLOB SOURCES "src/*.cpp")
add_executable(assign5 ${SOURCES})
target_include_directories(assign5 PRIVATE include)
target_link_libraries(assign5 raylib)
