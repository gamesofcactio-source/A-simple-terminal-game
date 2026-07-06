#pragma once
#include <chrono>

struct timer{
    float timeLeft;
    bool isTimeUp;
    void countdown(std::chrono::time_point<std::chrono::steady_clock> startTime, int countdownTime);
};
