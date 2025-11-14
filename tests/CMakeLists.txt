cmake_minimum_required(VERSION 3.16)

project(guess_tests LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Test Widgets)

set(PROJECT_SOURCES
    test_trie.cpp
    ../trie.cpp
)

add_executable(guess_tests
    ${PROJECT_SOURCES}
)

target_link_libraries(guess_tests PRIVATE Qt6::Test)

add_test(NAME guess_tests COMMAND guess_tests)
