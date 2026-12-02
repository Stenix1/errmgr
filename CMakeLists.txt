cmake_minimum_required(VERSION 3.23)

project(errmgr)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(example
  "${CMAKE_SOURCE_DIR}/src/example/example.cpp"
)
target_include_directories(example PRIVATE
  "${CMAKE_SOURCE_DIR}/include"
)
