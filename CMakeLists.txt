cmake_minimum_required(VERSION 3.16)

# For a CMake project that does not use libnima. In your CMakeLists.txt:
#
#   add_subdirectory(ring-buffer)
#   target_link_libraries(${CMAKE_PROJECT_NAME} nimaltd::rbuf)
#
# INTERFACE on purpose, the same kind of target libnima writes: rbuf.c is
# compiled as part of your own target, so it finds main.h and the HAL with your
# include paths and defines. The host tests are a project of their own, in test/.

add_library(rbuf_lib INTERFACE)
add_library(nimaltd::rbuf ALIAS rbuf_lib)

target_sources(rbuf_lib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/src/rbuf.c)
target_include_directories(rbuf_lib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_compile_features(rbuf_lib INTERFACE c_std_11)
