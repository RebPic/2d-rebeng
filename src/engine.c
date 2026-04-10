#include "../include/engine.h"
#include <stdio.h>

bool init_game(Game *game, const char *title, int w, int h) {
    if (SDL_Init(SDL_INIT_VIDEO) < 0) return false;
    game->window = SDL_CreateWindow(title, SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, w, h, 0);
    if (!game->window) return false;
    game->renderer = SDL_CreateRenderer(game->window, -1, SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC);
    if (!game->renderer) return false;
    game->is_running = true;
    return true;
}

void handle_input(Game *game) {
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        if (event.type == SDL_QUIT) game->is_running = false;
    }
}

void render(Game *game) {
    SDL_SetRenderDrawColor(game->renderer, 30, 30, 30, 255);
    SDL_RenderClear(game->renderer);
    // Место для отрисовки
    SDL_RenderPresent(game->renderer);
}

void cleanup(Game *game) {
    SDL_DestroyRenderer(game->renderer);
    SDL_DestroyWindow(game->window);
    SDL_Quit();
}
