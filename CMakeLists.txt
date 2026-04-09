cmake_minimum_required(VERSION 4.2)
project(large_numbers)

set(CMAKE_CXX_STANDARD 20)

find_package(Boost REQUIRED)
find_package(fmt)
add_executable(large_numbers main.cpp)
target_link_libraries(large_numbers Boost::headers)
target_link_libraries(large_numbers fmt::fmt)