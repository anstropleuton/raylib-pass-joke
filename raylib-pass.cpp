// From Anstro Pleuton in Raylib Discord
// Raylib Pass
// Dependencies:
// - C++ 23
// - raylib 6.0 (could be far lower)
// Do whatever you want with this code I don't care

#include "raylib.h"

constexpr Color lightgray{192, 192, 192, 255};
constexpr Color darkgray{48, 48, 48, 255};
constexpr Color gray{96, 96, 96, 255};

auto main() -> int {
    SetConfigFlags(FLAG_WINDOW_HIGHDPI);
    InitWindow(450, 600, "Raylib Pass");
    SetTargetFPS(60);

    Texture const raysan_texture{LoadTexture("raysan.png")};
    Texture const discord_texture{LoadTexture("discord.png")};
    Texture const badge_texture{LoadTexture("badge.png")};
    Texture const info_texture{LoadTexture("info.png")}; // Unused

    SetTextureFilter(raysan_texture, TEXTURE_FILTER_POINT);
    SetTextureFilter(discord_texture, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(badge_texture, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(info_texture, TEXTURE_FILTER_BILINEAR);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);

        DrawRectangle(50, 50, 350, 500, BLACK);
        DrawRectangle(75, 75, 300, 450, WHITE);

        BeginScissorMode(75, 75, 300, 450);

        DrawRectangle(75, 275, 300, 250, lightgray);

        DrawRectanglePro({425.0F, 50.0F, 250.0F, 400.0F}, {125.0F, 200.0F}, 30.0F, LIME);
        DrawRectanglePro({375.0F, 250.0F, 250.0F, 400.0F}, {125.0F, 200.0F}, 30.0F, LIME);
        DrawRectanglePro({325.0F, 450.0F, 250.0F, 400.0F}, {125.0F, 200.0F}, 30.0F, LIME);

        EndScissorMode();

        DrawText("SPONSOR NOW", 100, 125, 10, LIME);
        DrawText("raylib", 100, 140, 30, BLACK);
        DrawText("pass", 100, 170, 30, BLACK);

        DrawTextureEx(raysan_texture, {225.0F, 115.0F}, 0.0F, 2.0F, WHITE);

        DrawRectangle(100, 210, 2, 24, LIME);

        DrawText("UNLOCK BADGE", 108, 212, 10, gray);
        DrawText("EXCLUSIVE CHANNEL", 108, 222, 10, gray);

        DrawRectangle(75, 275, 300, 40, darkgray);

        DrawRectangle(75, 275, 100, 40, DARKGREEN);

        DrawRectanglePro({175.0F, 295.0F, 22.18801F, 33.28201F}, {22.18801F / 2.0F, 33.28201F / 2.0F}, -33.69007, DARKGREEN);

        DrawText("5", 85, 282, 30, WHITE);
        DrawText("TIERS OF", 110, 284, 10, WHITE);
        DrawText("REWARDS", 110, 298, 10, WHITE);

        DrawTexture(badge_texture, 190, 281, WHITE);
        DrawText("EXCLUSIVE", 220, 284, 10, WHITE);
        DrawText("BADGE", 220, 298, 10, WHITE);

        DrawTexture(discord_texture, 280, 281, WHITE);
        DrawText("DISCORD", 310, 284, 10, WHITE);
        DrawText("CHANNEL", 310, 298, 10, WHITE);

        DrawRectangle(85, 325, 87, 110, BLACK);
        DrawText("$0", 92, 330, 10, WHITE);
        DrawRectangle(93, 350, 70, 70, {81, 151, 212, 255});
        DrawRectangle(98, 355, 60, 60, WHITE);
        DrawTriangle({153.0F, 380.0F}, {153.0F, 360.0F}, {133.0F, 360.0F}, {81, 151, 212, 255});
        DrawText("rFX", 114, 390, 20, {81, 151, 212, 255});
        DrawRectangleGradientV(85, 398, 87, 25, BLANK, BLACK);
        DrawText("FREE", 115, 413, 10, WHITE);

        DrawRectangle(182, 325, 87, 110, BLACK);
        DrawText("$10", 189, 330, 10, WHITE);
        DrawRectangle(190, 350, 70, 70, {255, 200, 0, 255});
        DrawRectangle(195, 355, 60, 60, WHITE);
        DrawTriangle({250.0F, 380.0F}, {250.0F, 360.0F}, {230.0F, 360.0F}, {255, 200, 0, 255});
        DrawText("rIP", 217, 390, 20, {255, 200, 0, 255});
        DrawRectangleGradientV(182, 398, 87, 25, BLANK, BLACK);
        DrawText("SPECIAL", 206, 413, 10, WHITE);

        DrawRectangle(274, 320, 96, 120, WHITE);
        DrawRectangle(277, 323, 90, 114, DARKGREEN);
        DrawRectangle(279, 325, 86, 110, BLACK);
        DrawText("$20", 286, 330, 10, LIME);
        DrawRectangle(287, 350, 70, 70, {158, 46, 226, 255});
        DrawRectangle(292, 355, 60, 60, WHITE);
        DrawTriangle({347.0F, 380.0F}, {347.0F, 360.0F}, {327.0F, 360.0F}, {158, 46, 226, 255});
        DrawText("rIF", 314, 390, 20, {158, 46, 226, 255});
        DrawRectangleGradientV(279, 398, 86, 25, BLANK, BLACK);
        DrawText("PREMIUM", 300, 413, 10, LIME);

        DrawRectangle(129, 451, 194, 8, BLACK);

        DrawCircle(129, 455, 9, BLACK);
        DrawCircle(226, 455, 9, BLACK);
        DrawCircle(323, 455, 9, BLACK);

        DrawRectangle(129, 454, 194, 2, WHITE);

        DrawCircle(129, 455, 5, WHITE);
        DrawCircle(226, 455, 5, WHITE);
        DrawCircle(323, 455, 5, LIME);

        DrawRectangleGradientH(275, 454, 48, 2, WHITE, LIME);

        DrawRectangle(75, 480, 300, 45, DARKGREEN);
        DrawText("UNLOCK RAYLIB PASS", 85, 490, 15, WHITE);
        DrawText("SPONSOR NOW. ENJOY REWARDS.", 85, 505, 10, WHITE);
        DrawRectangle(275, 485, 90, 36, WHITE);
        DrawText("$25", 285, 492, 25, BLACK);
        DrawText("USD", 335, 504, 10, LIME);

        EndDrawing();
    }

    UnloadTexture(raysan_texture);
    UnloadTexture(discord_texture);
    UnloadTexture(badge_texture);
    UnloadTexture(info_texture);

    CloseWindow();
}
