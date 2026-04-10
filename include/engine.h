#ifndef ENGINE_H
#define ENGINE_H
#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <stdbool.h>

typedef struct {
    float x, y;
    float speed;
} Entity;

typedef struct {
    SDL_Window *window;
    SDL_Renderer *renderer;
    TTF_Font *font;
    bool is_running;
    Entity player;
    Entity enemy;
    int score;
} Game;

bool init_game(Game *game, const char *title, int w, int h);
void handle_input(Game *game);
void update(Game *game);
void render(Game *game);
void cleanup(Game *game);
#endif
