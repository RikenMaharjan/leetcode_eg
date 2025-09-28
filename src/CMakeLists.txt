set(CMAKE_CXX_STANDARD 11)

# Collect all .cpp files in the source directory
file(GLOB SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

add_executable(leetcode_eg ${SOURCES})