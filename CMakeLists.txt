cmake_minimum_required(VERSION 3.16)
project(SpamFilter LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
find_package(Qt6 REQUIRED COMPONENTS Widgets)

# put SpamFilter.exe next to train.txt
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR})

add_executable(SpamFilter WIN32 main.cpp MainWindow.h SpamFilter.h Trie.h TrieNode.h)
target_link_libraries(SpamFilter PRIVATE Qt6::Widgets)
