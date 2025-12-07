#include "raylib.h"
#include "imgui.h"
#include "rlImGui.h"

#include "Actions.hpp"

bool shouldExit = false;

namespace Actions {

    // Action 3
    void Exit() {
        shouldExit = true;
    }

    // Action 11
    void ResetView(Camera2D& camera) {
        camera.zoom = 1.0f;
        camera.target = {0.f,0.f};
        camera.offset = {GetScreenWidth() / 2.0f, GetScreenHeight() / 2.0f};
    }

    // Action 12
    void ToggleFullScreen() {
        static bool WinMax = false;
        if (!IsWindowFullscreen()) {
            // Record previous state
            if (IsWindowMaximized()) {
                WinMax = true;
            } else {
                WinMax = false;
            }
            SetWindowState(FLAG_WINDOW_MAXIMIZED);
            SetWindowState(FLAG_FULLSCREEN_MODE);
        }
        else {
            if (WinMax) {
                ClearWindowState(FLAG_FULLSCREEN_MODE);
            } else {
                ClearWindowState(FLAG_FULLSCREEN_MODE);
                ClearWindowState(FLAG_WINDOW_MAXIMIZED);
            }
        }
    }

}

void CheckAction(Camera2D& camera) {
    if ((IsKeyDown(KEY_LEFT_CONTROL) || IsKeyDown(KEY_RIGHT_CONTROL)) && IsKeyPressed(KEY_F)) {
        Actions::ToggleFullScreen();
    }

    if ((IsKeyDown(KEY_LEFT_CONTROL) || IsKeyDown(KEY_RIGHT_CONTROL)) && IsKeyPressed(KEY_R)) {
        Actions::ResetView(camera);
    }
}