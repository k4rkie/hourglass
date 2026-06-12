#include "raylib.h"
#include <stdio.h>

#define WIN_WIDTH 1000
#define WIN_HEIGHT 800

int main(void) {
  InitWindow(WIN_WIDTH, WIN_HEIGHT, "Timer");

  Font Iosevka_Term_NF =
      LoadFontEx("assets/fonts/IosevkaTermNerdFont-Regular.ttf", 64, NULL, 0);

  while (!WindowShouldClose()) {
    BeginDrawing();

    ClearBackground(BLACK);
    DrawTextEx(Iosevka_Term_NF, "Timer", (Vector2){100.0f, 100.0f}, 64.0f, 2.0f,
               RAYWHITE);

    EndDrawing();
  }

  UnloadFont(Iosevka_Term_NF);
  CloseWindow();
  return 0;
}
