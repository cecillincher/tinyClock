cmake_minimum_required(VERSION 3.21)
project(tinyClock LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_AUTOMOC ON)          # <-- enable automatic moc
set(CMAKE_AUTORCC ON)          # <-- if you have .qrc
set(CMAKE_AUTOUIC ON)          # <-- if you have .ui files

find_package(Qt6 REQUIRED COMPONENTS Core Quick QuickControls2 )
find_package(assimp REQUIRED)


set(EXECUTABLE_NAME tinyClock)

qt_add_executable(${EXECUTABLE_NAME}
    main.cpp
    qml.qrc
    Clock3DItem.cpp
    UIClock.cpp
)
qt_add_qml_module(${EXECUTABLE_NAME}
    URI ClockDashboard
    VERSION 1.0
    QML_FILES
        qml/main.qml
        qml/ClockPanel.qml
        qml/ClockData.qml
        qml/GridContainer.qml
)
target_link_libraries(${EXECUTABLE_NAME} PRIVATE 
        Qt6::Core 
        Qt6::Gui 
        Qt6::Qml 
        Qt6::Quick 
        Qt6::QuickControls2
        assimp::assimp
    )



add_executable(test_clock
    test_clock.cpp
    UIClock.cpp
)

target_link_libraries(test_clock PRIVATE Qt6::Core)