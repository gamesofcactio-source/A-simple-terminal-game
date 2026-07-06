#include "../../includes/log.h"
#include <fstream>

std::ofstream log_file;

void init_log() {
      log_file.open("score.log", std::ios::out | std::ios::app);
      // 1. std::ios::out - open the file for writing.
      // 2. std::ios::app - appends data.

      if (log_file.is_open()) {
          log_file << '\n' << "-----STATS-----" << '\n';
      }
}

void log_msg(int score, float timeLeft) {
    log_file << "score:" << score << '\n';
    log_file << "time left:" << static_cast<int>(timeLeft) << '\n';
}

void close_log() {
    if (log_file.is_open()) {
        log_file << "---------------" << '\n';
        log_file.close();
    }
}
