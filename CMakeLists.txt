cmake_minimum_required(VERSION 3.30)

add_compile_options(-fmodules-ts)
project(
    cmaket
    LANGUAGES CXX 
)


add_executable(${PROJECT_NAME} 
    src/main.cpp
    src/ProjectGenerator.cpp
)

set_target_properties(
    ${PROJECT_NAME}
    PROPERTIES
    CXX_STANDARD 17
    CXX_STANDARD_REQUIRED ON
    CXX_EXTENSIONS OFF
)


add_subdirectory(3part)

target_include_directories(
    ${PROJECT_NAME}
    PRIVATE
    ${CMAKE_SOURCE_DIR}/include
)

target_link_libraries(
    ${PROJECT_NAME}
    PRIVATE
    cxxopts
)


target_compile_definitions(
    ${PROJECT_NAME}
    PRIVATE
    PROJECT_NAME="${PROJECT_NAME}"
)



