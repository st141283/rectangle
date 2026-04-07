cmake_minimum_required(VERSION 3.14)
project(rectangles)

# GoogleTest requires at least C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_TLS_VERIFY 0)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

set(MAINSOURCES main.cpp rectangle.cpp)
set(TESTSOURCES test.cpp rectangle.cpp)

add_executable(rectangles ${MAINSOURCES})
add_executable(rectangles_test ${TESTSOURCES})

target_link_libraries(
  rectangles_test
  GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(rectangles_test)
