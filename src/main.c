#define RAYGUI_IMPLEMENTATION
#include "raygui.h"
#include "raylib.h"
#include "timer.h"
#include <stdio.h>

#define WIN_WIDTH 1000
#define WIN_HEIGHT 800
#define FONT_SIZE 64.0f

int main(void) {
  InitWindow(WIN_WIDTH, WIN_HEIGHT, "Timer");

  Font Iosevka_Term_NF =
      LoadFontEx("assets/fonts/FiraCodeNerdFont-Regular.ttf", 64, NULL, 0);

  Timer timer;
  start_timer(&timer, 60.0f);
  char timer_display[1024];

  while (!WindowShouldClose()) {
    float dt = GetFrameTime();

    sprintf(timer_display, "Timer: %.2f", timer.time_left);

    Vector2 text_dimensions =
        MeasureTextEx(Iosevka_Term_NF, timer_display, FONT_SIZE, 2.0f);
    BeginDrawing();

    ClearBackground(BLACK);

    update_timer(&timer, dt);

    DrawTextEx(Iosevka_Term_NF, timer_display,
               (Vector2){(float)(WIN_WIDTH / 2.0) - text_dimensions.x / 2,
                         (float)(WIN_HEIGHT / 2.0) - text_dimensions.y / 2},
               FONT_SIZE, 2.0f, RAYWHITE);
    if (GuiButton((Rectangle){50, 60, 160, 50}, "#131#Start")) {
      toggle_timer(&timer);
    }

    EndDrawing();
  }

  UnloadFont(Iosevka_Term_NF);
  CloseWindow();
  return 0;
}
