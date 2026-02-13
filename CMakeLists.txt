cmake_minimum_required(VERSION 3.10)

project(TinyAllocator)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ${CMAKE_SOURCE_DIR} 
include_directories(${CMAKE_SOURCE_DIR}/include)

add_executable(test01 tests/type_traits.cpp)

add_executable(test02 tests/memory.cpp)

add_executable(test03 tests/construction.cpp)

add_executable(test04 tests/container.cpp)