cmake_minimum_required(VERSION 3.16)

project(RequestsFilter)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(RequestsFilter
        main.cpp
        Request.cpp
        RecuestsRepsitory.cpp
        IsCourse.cpp
        input/input_utilits.cpp
)