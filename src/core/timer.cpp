#include "../../includes/timer.h"
#include <chrono>
#include <ncurses.h>

void timer::countdown(std::chrono::time_point<std::chrono::steady_clock> startTime, int countdownTime){
    auto currentTime = std::chrono::steady_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::duration<float>>(currentTime - startTime);
    timeLeft = countdownTime - elapsed.count();

    if(timeLeft <= 0.0){
        isTimeUp = true;
    }
}
