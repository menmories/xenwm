cmake_minimum_required(VERSION 3.10)


project(xenwm)

set(CMAKE_C_COMPILER "clang")
set(CMAKE_CXX_COMPILER "clang++")
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


file(GLOB_RECURSE HEADER_FILES "./include/*.h")
file(GLOB_RECURSE SOURCE_FILES "./src/*.cpp" "./src/*.c")


include_directories(
    "include"
)



add_executable(${PROJECT_NAME} ${SOURCE_FILES} ${HEADER_FILES})


target_link_directories(${PROJECT_NAME} PRIVATE

)

target_link_libraries(${PROJECT_NAME} PRIVATE
    X11
)
