cmake_minimum_required(VERSION 3.10)
project(gladiatorial_games)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB_RECURSE GLADIATORS_SOURCES "gladiators/*.cpp")

list(APPEND ALL_SOURCES main.cpp ${GLADIATORS_SOURCES})

add_executable(gladiators_app ${ALL_SOURCES})

target_include_directories(gladiators_app PRIVATE gladiators)
