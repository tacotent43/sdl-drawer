#include <iostream>
#include "SDL3/SDL.h"

static const int HEIGHT = 600;
static const int WIDTH = 600;

int main() {
    SDL_Window* window = nullptr;
    SDL_Surface* screenSurface = nullptr;

    if (SDL_Init(SDL_INIT_VIDEO) <= 0) {
        printf( "SDL could not initialize! SDL_Error: %s\n", SDL_GetError() );
    }

    

    return 0;
}