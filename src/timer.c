#include "timer.h"
#include <stdbool.h>

void start_timer(Timer *timer, float duration) {
  timer->duration = duration;
  timer->time_left = duration;
  timer->is_paused = true;
}

void update_timer(Timer *timer, float dt) {
  if (timer->is_paused) {
    return;
  }
  timer->time_left -= dt;
  if (timer->time_left <= 0.0f) {
    timer->time_left = 0.0f;
  }
};

void toggle_timer(Timer *timer) { timer->is_paused = !timer->is_paused; };
