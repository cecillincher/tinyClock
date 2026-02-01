cmake_minimum_required(VERSION 3.16)

project(ClockDashboard LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core Quick QuickControls2)

qt_add_executable(ClockDashboard
    main.cpp
)

qt_add_qml_module(ClockDashboard
    URI ClockDashboard
    VERSION 1.0
    QML_FILES
        qml/main.qml
        qml/ClockPanel.qml
)

target_link_libraries(ClockDashboard
    Qt6::Core
    Qt6::Quick
    Qt6::QuickControls2
)