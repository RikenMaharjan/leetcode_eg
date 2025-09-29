set(CMAKE_CXX_STANDARD 11)

# Add methods subfolder to include directories
include_directories(${CMAKE_SOURCE_DIR}/methods)

# Collect all .cpp files in the source directory
file(GLOB SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

# Collect all .cpp files in the methods directory
file(GLOB METHOD_SOURCES "${CMAKE_SOURCE_DIR}/methods/*.cpp")

# Add executable with BOTH source sets
add_executable(leetcode_eg 
                ${SOURCES} 
                ${METHOD_SOURCES})