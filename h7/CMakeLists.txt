cmake_minimum_required(VERSION 3.16)

project(h7 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Luo Q_OBJECT-makron ja .ui-tiedoston tarvitsema koodi automaattisesti.
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_add_executable(h7
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
)

target_link_libraries(h7 PRIVATE Qt6::Widgets)

# Graafinen sovellus: ei erillista konsoli-ikkunaa Windowsissa.
set_target_properties(h7 PROPERTIES
    WIN32_EXECUTABLE TRUE
)
