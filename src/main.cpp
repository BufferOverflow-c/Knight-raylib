// thirdparty
#include <raylib.h>

// STD

constexpr int SCREEN_WIDTH = 800;
constexpr int SCREEN_HEIGHT = 600;
constexpr int FPS = 60;

int main() {

    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Test");
    SetTargetFPS(FPS);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("Test", SCREEN_WIDTH/2, SCREEN_HEIGHT/2, 20, RED);
        EndDrawing();
    }
    CloseWindow();

    return 0;
}