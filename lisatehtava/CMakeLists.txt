cmake_minimum_required(VERSION 3.16)
project(lisatehtava LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(lisatehtava
    main.cpp
    destination.h
    destination.cpp
    transport.h
    transport.cpp
    tripcomparison.h
    tripcomparison.cpp
)
