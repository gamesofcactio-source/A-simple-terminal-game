#include "../../includes/start-screen.h"
#include <ncurses.h>
#include <fstream>
#include <string>
#include <chrono>
#include <thread>

void start(){
    std::ifstream file("startART.txt");

    std::string line;
    
    if(file.is_open()){
        while (std::getline(file, line)){
            // std::getline read the entire line form stream.
            printw("%s\n", line.c_str()); // c.str() convet the string into const char*.
            refresh();
            std::this_thread::sleep_for(std::chrono::milliseconds(100)); // halting the execution. 
        }
    } 
    file.close();
}
void end(){
    std::ifstream file("endART.txt");

    std::string line;
    
    erase();
    if(file.is_open()){
        while (std::getline(file, line)){
            printw("%s\n", line.c_str()); // c.str() convet the string into const char*.
            refresh();
            std::this_thread::sleep_for(std::chrono::milliseconds(100)); // halting the execution. 
        }
    } 
    file.close();
   

}
