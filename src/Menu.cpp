#include "imgui.h"
#include "rlImGui.h"
#include "Actions.hpp"


void AddMenuBar(float *menuHeight, Camera2D& camera) {
        if (ImGui::BeginMainMenuBar()) {
        *menuHeight = ImGui::GetWindowSize().y;

        if (ImGui::BeginMenu("File")) {
            if (ImGui::MenuItem("New", "Ctrl+N")) {
                // Handle New
            }
            if (ImGui::MenuItem("Open", "Ctrl+O")) {
                // Handle Open
            }
            if (ImGui::MenuItem("Save", "Ctrl+S")) {
                // Handle Save
            }
            ImGui::Separator();
            if (ImGui::MenuItem("Exit", "Alt+F4")) {
                Actions::Exit();
            }
            ImGui::EndMenu();
        }

        if (ImGui::BeginMenu("Edit")) {
            if (ImGui::MenuItem("Undo", "Ctrl+Z")) {
                // Handle Undo
            }
            if (ImGui::MenuItem("Redo", "Ctrl+Y")) {
                // Handle Redo
            }
            ImGui::Separator();
            if (ImGui::MenuItem("Cut", "Ctrl+X")) {
                // Handle Cut
            }
            if (ImGui::MenuItem("Copy", "Ctrl+C")) {
                // Handle Copy
            }
            if (ImGui::MenuItem("Paste", "Ctrl+V")) {
                // Handle Paste
            }
            ImGui::EndMenu();
        }

        if (ImGui::BeginMenu("View")) {
            if (ImGui::MenuItem("Zoom In", "Ctrl++")) {
                // Handle Zoom In
            }
            if (ImGui::MenuItem("Zoom Out", "Ctrl+-")) {
                // Handle Zoom Out
            }
            if (ImGui::MenuItem("Reset View", "Ctrl+R")) {
                Actions::ResetView(camera);
            }
            if (ImGui::MenuItem("Toggle Fullscreen", "Ctrl+F")) {
                Actions::ToggleFullScreen();
            }
            ImGui::EndMenu();
        }

        ImGui::EndMainMenuBar();
    }
}

// ImGui menu bar
void AddMenuBarToWindow(float *menuBarHeight, Camera2D& camera) {
    rlImGuiBegin();
    AddMenuBar(menuBarHeight, camera);
}