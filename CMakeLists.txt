cmake_minimum_required(VERSION 3.10)
project(jparse)

set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(jparse
	jparse.h
	jparse.c
)

add_executable(test
	test.c
)

target_link_libraries(test jparse)
