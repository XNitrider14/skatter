cmake_minimum_required(VERSION 3.10)
project(Skatter)

set(CMAKE_CXX_STANDARD 17)

# Make sure to have crow_all.h in the include directory or the same directory
# You can download it from: https://github.com/CrowCpp/Crow/releases/download/v1.0+5/crow_all.h
include_directories(${CMAKE_CURRENT_SOURCE_DIR})

# For Windows, we might need to link against ws2_32
if (WIN32)
    set(PLATFORM_LIBS ws2_32)
else()
    set(PLATFORM_LIBS pthread)
endif()

add_executable(skatter main.cpp)
target_link_libraries(skatter ${PLATFORM_LIBS})
