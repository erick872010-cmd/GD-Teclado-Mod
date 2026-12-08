
cmake_minimum_required(VERSION 3.21)

project(TecladoSalto)

set(CMAKE_CXX_STANDARD 20)

find_package(Geode REQUIRED)

add_geode_mod(${PROJECT_NAME}
    src/principal.cpp
)
