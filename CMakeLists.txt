cmake_minimum_required(VERSION 3.16)

project(tinyClock VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)
qt_standard_project_setup()

qt_add_executable(tinyClock
    tinyClock.cpp
)

target_link_libraries(tinyClock PRIVATE Qt6::Core)