find_package(GTest REQUIRED)
include(GoogleTest)

add_executable(engine_test src/engine_test.cpp)

target_link_libraries(engine_test PRIVATE GTest::gtest_main)

gtest_discover_tests(engine_test)