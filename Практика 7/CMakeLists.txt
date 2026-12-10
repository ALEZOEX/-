cmake_minimum_required(VERSION 3.20)
project(Practice7 LANGUAGES CXX)

add_executable(practice7 src/main.cpp)
target_compile_features(practice7 PRIVATE cxx_std_17)

include(CTest)
if(BUILD_TESTING)
    find_package(GTest REQUIRED)

    add_executable(practice7_tests src/main.cpp tests/calculation_test.cpp)
    target_compile_definitions(practice7_tests PRIVATE PRACTICE7_TEST_BUILD)
    target_compile_features(practice7_tests PRIVATE cxx_std_17)
    target_link_libraries(practice7_tests PRIVATE GTest::gtest_main)

    include(GoogleTest)
    gtest_discover_tests(practice7_tests)
endif()
