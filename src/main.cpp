#include <ncurses.h>
#include "../includes/includes.h"
#include <chrono>

bool isGameRunning = false;
bool continueGame = false;

int main() {

    while(1){
        enemy e = {1, 1, 'E', 8000};
        map m;
        player p = {3, 3, '@'};
        fruit f = {'F'};
        timer t;


        erase();
        nodelay(stdscr, FALSE);  // Make getch() non blocking.
                                 // stdscr is the standard screen.

        e.currentState = Enemystate::Roaming;
        f.curentState = Fruitstate::Consumed;
        f.counter = 0;

        srand();
        settingFirstTarget(&e, &m);

        initscr();              // Initialize the screen and memory allocations.
        noecho();               // Stops echoing.
        curs_set(0);            // Hides the cursor.

        start();
        flushinp();
        if(getch() == 'q'){
            break;
        } else{
            isGameRunning = true;
        }
        erase();

        nodelay(stdscr, TRUE);
                
        t.isTimeUp = false;
        auto startTime = std::chrono::steady_clock::now();
        init_log();

        m.creating();
        m.firstRendering();

        while (isGameRunning) {
            m.build();
            t.countdown(startTime, 10);

            mvprintw(m.MAP_LENGTH + 2, (m.MAP_WIDHT / 2) - 4, "time left:" "%d",(int)t.timeLeft);

            f.state(&p, &m);
            mvprintw(m.MAP_LENGTH + 1, (m.MAP_WIDHT / 2) - 4, "score:" "%d", f.counter);
            mvaddch(f.x, f.y, f.skin);

            mvaddch(e.x, e.y, e.skin);
            e.state(&m, &p);
            e.moving();

            mvaddch(p.x, p.y, p.skin);
            char input = getch();

            if (input != ERR) {
                p.move(input, &m);
                if (input == 'q') {
                    break;
                }
            }
            if(e.kill(&p) || t.isTimeUp){
                nodelay(stdscr, FALSE);
                m.eraseMap();
                end();
                mvprintw(5, 0, "score:" "%d", f.counter);
                mvprintw(6, 0, "time left:" "%d",(int)t.timeLeft);
                flushinp();
                do{
                    char input = getch();
                    if (input == 'q') {
                        continueGame = false;
                        break;
                    } else if(input == 'r'){
                        continueGame = true;
                        break;
                    }
                } while(input != 'r' || input != 'q');
                break;
            }

            refresh(); // refresh the screen to match what's on the memory.
        }

        if(isGameRunning){
            log_msg(f.counter, t.timeLeft);
            close_log();
            isGameRunning = false;
        }
        if(!continueGame){
            break;
        } 
    }
    endwin();
    return 0;
}
