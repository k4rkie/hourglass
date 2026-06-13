#ifndef TIMER_H
#define TIMER_H
#include <stdbool.h>

typedef struct {
  float duration;  // fixed eg: 60sec
  float time_left; // ticks every frame down form the duration
  bool is_paused;  // bool that represents the paused state
} Timer;

void start_timer(Timer *timer, float duration);
void update_timer(Timer *timer, float dt);
void toggle_timer(Timer *timer);

#endif
