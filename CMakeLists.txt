cmake_minimum_required(VERSION 3.16)
project(alelang LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(ALECS_MAJOR 99)
set(ALECS_MINOR 99)
set(ALECS_PATCH 99)
set(ALECS_VERSION "${ALECS_MAJOR}.${ALECS_MINOR}.${ALECS_PATCH}")

set(ALECS_DIR ${CMAKE_SOURCE_DIR})
message(STATUS "ALECS_DIR: ${ALECS_DIR}")

# ******************************************************************************
# Custom functions

include(GNUInstallDirs)

function(configure_object thing)
    # nothing
endfunction(configure_object)

# ******************************************************************************
# Use C++23

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# *******************************************************************************
# Add subdirectories

add_subdirectory(src)
