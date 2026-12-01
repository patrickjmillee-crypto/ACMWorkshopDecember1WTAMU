#include "raylib.h"

int main(void) {
    InitWindow(800, 600, "ACM Raylib 1-Hour Challenge");
    SetTargetFPS(60);

    Vector2 player = { 400, 300 };
    Vector2 target = { 200, 150 };
    int score = 0;

    while (!WindowShouldClose()) {
        float dt = GetFrameTime();

        // 1. Movement
        if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) player.x += 300.0f * dt;
        if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT))  player.x -= 300.0f * dt;
        if (IsKeyDown(KEY_S) || IsKeyDown(KEY_DOWN))  player.y += 300.0f * dt;
        if (IsKeyDown(KEY_W) || IsKeyDown(KEY_UP))    player.y -= 300.0f * dt;

        // 2. Collision & Score
        if (CheckCollisionCircles(player, 20, target, 15)) {
            score++;
            target.x = (float)GetRandomValue(50, 750);
            target.y = (float)GetRandomValue(50, 550);
        }

        // 3. Draw
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText(TextFormat("Score: %i", score), 20, 20, 24, DARKGRAY);
            DrawCircleV(target, 15, RED);
            DrawCircleV(player, 20, BLUE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}