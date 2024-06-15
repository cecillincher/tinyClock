cmake_minimum_required(VERSION 3.16)

project(tinyClock VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)
qt_standard_project_setup()

qt_add_executable(tinyClock
    tinyClock.cpp
)

set_target_properties(tinyClock PROPERTIES
    WIN32_EXECUTABLE ON
)

target_link_libraries(tinyClock -luser32 -lgdi32 -lopengl32 -lkernel32)
target_link_libraries(tinyClock -ldl)
target_link_libraries(tinyClock -static-libgcc -static-libstdc++)
target_link_libraries(tinyClock PRIVATE Qt6::Core)