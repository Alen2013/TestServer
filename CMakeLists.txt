cmake_minimum_required(VERSION 3.15)
project(TestServer VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(TestServer src/main.cpp src/hello.cpp)
target_include_directories(TestServer PRIVATE ${CMAKE_SOURCE_DIR}/include)

if (MSVC)
  target_compile_options(TestServer PRIVATE /W4)
else()
  target_compile_options(TestServer PRIVATE -Wall -Wextra)
endif()

# Make sure CMake can find packages generated into the build directory
# (e.g. by Conan CMakeDeps) by searching the binary dir first.
list(APPEND CMAKE_PREFIX_PATH "${CMAKE_BINARY_DIR}")

# Find libraries provided by Conan (via CMakeDeps)
find_package(spdlog CONFIG REQUIRED)
find_package(fmt CONFIG REQUIRED)

target_link_libraries(TestServer PRIVATE spdlog::spdlog fmt::fmt)

# Unit tests
find_package(GTest CONFIG REQUIRED)
enable_testing()
add_executable(unit_tests tests/test_hello.cpp src/hello.cpp)
target_include_directories(unit_tests PRIVATE ${CMAKE_SOURCE_DIR}/include)
target_link_libraries(unit_tests PRIVATE GTest::gtest_main spdlog::spdlog fmt::fmt)
add_test(NAME unit_tests COMMAND unit_tests)
