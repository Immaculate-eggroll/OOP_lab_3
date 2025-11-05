cmake_minimum_required(VERSION 3.14)
project(FiguresLab LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(figures_app
    src/main.cpp
    src/Figure.cpp
    src/PolygonUtils.cpp
    src/Rectangle.cpp
    src/Trapezoid.cpp
    src/Rhombus.cpp
    src/FigureArray.cpp
)

target_include_directories(figures_app PRIVATE include)

enable_testing()

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

add_executable(tests
    tests/tests.cpp
    src/Figure.cpp
    src/PolygonUtils.cpp
    src/Rectangle.cpp
    src/Trapezoid.cpp
    src/Rhombus.cpp
    src/FigureArray.cpp
)

target_include_directories(tests PRIVATE include)
target_link_libraries(tests PRIVATE gtest_main)
include(GoogleTest)
gtest_discover_tests(tests)
