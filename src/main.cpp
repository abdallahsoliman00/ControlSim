#include <cmath>

#include "Actions.hpp"
#include "raylib.h"
#include "imgui.h"
#include "rlImGui.h"
#include "raymath.h"
#include "Menu.hpp"
#include "rlgl.h"


inline void EnablePan(Camera2D& camera) {
    if (IsMouseButtonDown(MOUSE_BUTTON_MIDDLE))
    {
        Vector2 delta = GetMouseDelta();
        delta = Vector2Scale(delta, -1.0f/camera.zoom);
        camera.target = Vector2Add(camera.target, delta);
    }
}

inline void EnableZoom(Camera2D& camera) {
    const Vector2 ScreenPos = GetMousePosition();
    const Vector2 mouseWorldPos = GetScreenToWorld2D(ScreenPos, camera);

    camera.offset = ScreenPos;

    camera.target = mouseWorldPos;
    camera.zoom = Clamp(expf(logf(camera.zoom)+0.1f*GetMouseWheelMove()), 0.1f, 1280.0f);
}


int main() {
    // Create window and raylib context
    constexpr int ScreenWidth = 1280, ScreenHeight = 800;
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(ScreenWidth, ScreenHeight, "Window");
    SetExitKey(KEY_NULL);
    rlImGuiSetup(false);

    // Create ImGui context and load fonts
    ImGuiIO& io = ImGui::GetIO();
    io.Fonts->Clear();
    io.Fonts->AddFontFromFileTTF(R"(Resources\segoeuithis.ttf)", 20.0f);

    float menuBarHeight = 0.0f;

   // Camera Settings
    Camera2D camera = {};
    Actions::ResetView(camera);


    while (!WindowShouldClose()) { // game loop begin
        CheckAction(camera);
        const float dt = GetFrameTime();

        // Enable Pan and Zoom
        EnablePan(camera);
        EnableZoom(camera);

        BeginDrawing();
        ClearBackground(WHITE);
        AddMenuBarToWindow(&menuBarHeight, camera);

        BeginMode2D(camera);

        rlPushMatrix();
            rlTranslatef(0, 25*50, 0);
            rlRotatef(90, 1, 0, 0);
            DrawGrid(100, 50);
        rlPopMatrix();

        // STUFF HERE


        EndMode2D();


        // Show Zoom
        DrawText(TextFormat("Zoom : %.1f", camera.zoom), 5, static_cast<int>(menuBarHeight) + 5, 40, BLACK);

        rlImGuiEnd();
        EndDrawing();

        if (shouldExit) break;

    } // game loop end

    rlImGuiShutdown();
    CloseWindow();

}
