/* Actions.hpp */
#pragma once

#include "raylib.h"

extern bool shouldExit;

typedef enum {
    ACTION_NONE              = -1,
    ACTION_NEW               =  0,
    ACTION_OPEN              =  1,
    ACTION_SAVE              =  2,
    ACTION_EXIT              =  3,
    ACTION_UNDO              =  4,
    ACTION_REDO              =  5,
    ACTION_CUT               =  6,
    ACTION_COPY              =  7,
    ACTION_PASTE             =  8,
    ACTION_ZOOM_IN           =  9,
    ACTION_ZOOM_OUT          = 10,
    ACTION_RESET_VIEW        = 11,
    ACTION_TOGGLE_FULLSCREEN = 12
} Action;

namespace Actions {
    // Action 3
    void Exit();

    // Action 11
    void ResetView(Camera2D& camera);

    // Action 12
    void ToggleFullScreen();
}

// Checks if any of the above actions are happening
void CheckAction(Camera2D& camera);
