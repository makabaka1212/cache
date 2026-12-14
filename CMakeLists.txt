cmake_minimum_required(VERSION 3.10)
project(MiniCache)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Threads REQUIRED)

add_executable(MiniCache
    testALLCachePolicy.cpp
)

target_link_libraries(MiniCache PRIVATE Threads::Threads)