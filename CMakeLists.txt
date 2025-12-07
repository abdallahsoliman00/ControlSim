cmake_minimum_required(VERSION 3.16)
project(raylib_imgui_test)

set(CMAKE_CXX_STANDARD 20)

add_executable(${PROJECT_NAME} src/main.cpp
    src/Actions.cpp
    src/Menu.cpp
)

add_subdirectory(${CMAKE_SOURCE_DIR}/Libs)

target_link_libraries(${PROJECT_NAME} PUBLIC
    rlImGui
)

# Copy Resources folder to build directory after building
add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
    ${CMAKE_SOURCE_DIR}/Resources
    $<TARGET_FILE_DIR:raylib_imgui_test>/Resources
    COMMENT "Copying Resources folder to build directory"
)