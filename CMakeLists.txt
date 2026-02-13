cmake_minimum_required(VERSION 3.16)

project(TinyAllocator)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG        v1.14.0 
)
FetchContent_MakeAvailable(googletest)

FetchContent_Declare(
  googlebenchmark
  GIT_REPOSITORY https://github.com/google/benchmark.git
  GIT_TAG        v1.8.3 
)
FetchContent_MakeAvailable(googlebenchmark)


# ${CMAKE_SOURCE_DIR} 
include_directories(${CMAKE_SOURCE_DIR}/include)

add_executable(allocator_benchmark benchmark/main.cpp)
target_link_libraries(allocator_benchmark benchmark::benchmark pthread)

add_executable(test01 tests/type_traits.cpp)

add_executable(test02 tests/memory.cpp)

add_executable(test03 tests/construction.cpp)

add_executable(test04 tests/container.cpp)