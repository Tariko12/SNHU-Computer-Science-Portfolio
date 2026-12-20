cmake_minimum_required(VERSION 4.4)
project(CS210_ProjectThree_CornerGrocer)

set(CMAKE_CXX_STANDARD 20)

add_executable(CS210_ProjectThree_CornerGrocer main.cpp
        GroceryTracker.h
        GroceryTracker.cpp)

# Copy the grocery input file into the build directory.
configure_file(
        ${CMAKE_CURRENT_SOURCE_DIR}/CS210_Project_Three_Input_File.txt
        ${CMAKE_CURRENT_BINARY_DIR}/CS210_Project_Three_Input_File.txt
        COPYONLY
)
