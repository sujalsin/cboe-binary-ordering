cmake_minimum_required(VERSION 3.16)
project(NextGenOrderProtocol CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(nextgen_common INTERFACE)
target_include_directories(nextgen_common INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/include ${CMAKE_CURRENT_SOURCE_DIR}/codec)

add_subdirectory(tests)

enable_testing()
add_test(NAME roundtrip_test COMMAND roundtrip_test)


