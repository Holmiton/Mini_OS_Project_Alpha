cmake_minimum_required(VERSION 4.0)
project(Mini_OS_Project)

set(CMAKE_CXX_STANDARD 20)

add_executable(Mini_OS_Project main.cpp
        kernel/vga.h
        kernel/keyboard.c
        kernel/shell.c
        include/types.h
)
