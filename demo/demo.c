#include "../include/fizyka.h"
#include "raylib.h"

int main(void)
{
    const int windowWidth = 854;
    const int windowHeight = 420;

    InitWindow(windowWidth, windowHeight, "fizyka demo");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
