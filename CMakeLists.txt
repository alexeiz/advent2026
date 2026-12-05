cmake_minimum_required(VERSION 3.25)

project(advent2026 VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(ADVENT2026_BUILD_TESTS "Build advent2026 tests" ON)

# Everything in src/ except main.cpp goes into a library so tests can link it.
file(GLOB_RECURSE ADVENT2026_SOURCES CONFIGURE_DEPENDS src/*.cpp)
list(FILTER ADVENT2026_SOURCES EXCLUDE REGEX ".*/src/main\\.cpp$")

add_library(advent2026_lib STATIC ${ADVENT2026_SOURCES})
target_include_directories(advent2026_lib PUBLIC ${PROJECT_SOURCE_DIR}/include)
target_compile_options(advent2026_lib PUBLIC -Wall -Wextra -Wpedantic)

add_executable(advent2026 src/main.cpp)
target_link_libraries(advent2026 PRIVATE advent2026_lib)

if(ADVENT2026_BUILD_TESTS)
    enable_testing()
    add_subdirectory(test)
endif()
