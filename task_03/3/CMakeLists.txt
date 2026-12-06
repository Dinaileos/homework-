cmake_minimum_required(VERSION 3.16)

project(Draft)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Draft
        main.cpp
        Draft.cpp
        TextBlock.cpp
)