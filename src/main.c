#include "../include/engine.h"
#include <stdio.h>

int main(int argc, char* argv[]) {
    Game game;
    if (!init_game(&game, "FarnEngine", 800, 600)) {
        return 1;
    }

    while (game.is_running) {
        handle_input(&game);
        render(&game);
    }

    cleanup(&game);
    return 0;
}
