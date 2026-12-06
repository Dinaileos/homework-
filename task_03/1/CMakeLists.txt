cmake_minimum_required(VERSION 3.20)

project(LabJournal)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(LabJournal
        main.cpp
        Journal.cpp
        input/input_utilits.cpp
)

target_include_directories(LabJournal PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
)