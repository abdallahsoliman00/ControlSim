# Build ImGui
add_library(imgui
    ImGui/imgui.cpp
    ImGui/imgui_demo.cpp
    ImGui/imgui_draw.cpp
    ImGui/imgui_tables.cpp
    ImGui/imgui_widgets.cpp
)

target_include_directories(imgui PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/ImGui
)

# Build rlImGui
add_library(rlImGui rlImGui/src/rlImGui.cpp)

find_package(raylib CONFIG REQUIRED)
target_link_libraries(rlImGui PUBLIC
    imgui
    raylib
)

target_include_directories(rlImGui PUBLIC
    rlImGui/include
)