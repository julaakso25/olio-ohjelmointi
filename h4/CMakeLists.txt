cmake_minimum_required(VERSION 3.16)
project(h4 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(h4
    main.cpp
    Engine.h
    Engine.cpp
    Wheel.h
    Wheel.cpp
    Car.h
    Car.cpp
)
