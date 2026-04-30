cmake_minimum_required(VERSION 3.16)

message(STATUS "============================")
message(STATUS "Configuring Coding Style ALE")
message(STATUS "============================")

# project declaration
project(ALECS_CLI VERSION "${ALECS_VERSION}")
project(ALECS_CLI DESCRIPTION "The coding style for ALE")

# **********************************************************************
# Custom functions

function(configure_executable executable)
    configure_object(${executable})
endfunction(configure_executable)

# **********************************************************************
# MAKE EXECUTABLE

file(GLOB_RECURSE SOURCES ${ALECS_DIR}/src/*)

add_executable(coding-style ${SOURCES})
configure_executable(coding-style)
