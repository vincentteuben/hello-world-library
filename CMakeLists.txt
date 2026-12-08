cmake_minimum_required(VERSION 3.16)
project(hello LANGUAGES CXX)

add_library(hello src/hello.cpp)
target_include_directories(hello PUBLIC include)
target_compile_features(hello PUBLIC cxx_std_11)

add_executable(example examples/main.cpp)
target_link_libraries(example PRIVATE hello)

include(CTest)
if(BUILD_TESTING)
    add_executable(test_hello test/test.cpp)
    target_link_libraries(test_hello PRIVATE hello)
    add_test(NAME hello COMMAND test_hello ${CMAKE_CURRENT_SOURCE_DIR}/test/reference.txt)
endif()
