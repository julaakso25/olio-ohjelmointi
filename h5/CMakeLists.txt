cmake_minimum_required(VERSION 3.16)
project(h5 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(h5
    main.cpp
    ClassB.h
    ClassB.cpp
    ClassA1.h
    ClassA1.cpp
    ClassA2.h
    ClassA2.cpp
)
