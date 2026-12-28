cmake_minimum_required(VERSION 3.20)

project(ORBIT
    VERSION 1.0.0
    LANGUAGES CXX
)

# C++ configuration
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Source files
file(GLOB_RECURSE SOURCES
    CONFIGURE_DEPENDS
    src/*.cpp
)

# Executable
add_executable(orbit ${SOURCES})

# Header directories
target_include_directories(orbit PRIVATE
    headers
)

# Raylib
find_package(raylib REQUIRED)

target_link_libraries(orbit PRIVATE
    raylib
)

# Assets
file(COPY assets DESTINATION ${CMAKE_BINARY_DIR})