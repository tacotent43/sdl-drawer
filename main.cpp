#define SDL_MAIN_USE_CALLBACKS 1  /* use the callbacks instead of main() */
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include <iostream>
#include <random/Random.h>

static SDL_Window *window = NULL;
static SDL_Renderer *renderer = NULL;

#define WINDOW_WIDTH 640
#define WINDOW_HEIGHT 480

#define DOT_SIZE 10

SDL_FRect dots[WINDOW_WIDTH / DOT_SIZE][WINDOW_HEIGHT / DOT_SIZE];
uint8_t colors[WINDOW_WIDTH / DOT_SIZE][WINDOW_HEIGHT / DOT_SIZE];

SDL_AppResult SDL_AppInit(void **appstate, int argc, char *argv[])
{
    SDL_SetAppMetadata("Example Renderer Rectangles", "1.0", "com.example.renderer-rectangles");

    if (!SDL_Init(SDL_INIT_VIDEO)) {
        SDL_Log("Couldn't initialize SDL: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }

    if (!SDL_CreateWindowAndRenderer("examples/renderer/rectangles", WINDOW_WIDTH, WINDOW_HEIGHT, SDL_WINDOW_RESIZABLE, &window, &renderer)) {
        SDL_Log("Couldn't create window/renderer: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }
    SDL_SetRenderLogicalPresentation(renderer, WINDOW_WIDTH, WINDOW_HEIGHT, SDL_LOGICAL_PRESENTATION_LETTERBOX);


    srand(time(0)); 
    for (int x = 0; x < WINDOW_WIDTH / DOT_SIZE; ++x) {
        for (int y = 0; y < WINDOW_HEIGHT / DOT_SIZE; ++y) {
            colors[x][y] = static_cast<uint8_t>(Random::defaultRandAlgorithm(std::pair<int, int>(0, 256)));
        }
    }

    // Random::MagicFormula mf = Random::MagicFormula();
    // std::pair<int, int> dist = std::pair<int, int>(0, 256);

    // for (int x = 0; x < WINDOW_WIDTH / DOT_SIZE; ++x) {
    //     for (int y = 0; y < WINDOW_HEIGHT / DOT_SIZE; ++y) {
    //         // std::cout << mf.getNum() << '\n';
    //         mf.generate();
    //         colors[x][y] = mf.getGeneratedToDistNorm(dist);
    //     }
    // }

    return SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppEvent(void *appstate, SDL_Event *event) {
    if (event->type == SDL_EVENT_QUIT) {
        return SDL_APP_SUCCESS;
    }
    return SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppIterate(void *appstate) {
    SDL_FRect rects[16];
    const Uint64 now = SDL_GetTicks();
    int i;

    SDL_SetRenderDrawColor(renderer, 0, 255, 0, SDL_ALPHA_OPAQUE);
    SDL_RenderClear(renderer);

    for (int x = 0; x < WINDOW_WIDTH / DOT_SIZE; ++x) {
        for (int y = 0; y < WINDOW_HEIGHT / DOT_SIZE; ++y) {
            dots[x][y].x = x * DOT_SIZE;
            dots[x][y].y = y * DOT_SIZE;
            dots[x][y].w = DOT_SIZE;
            dots[x][y].h = DOT_SIZE;
            
            SDL_SetRenderDrawColor(renderer, colors[x][y], colors[x][y], colors[x][y], SDL_ALPHA_OPAQUE);
            SDL_RenderFillRect(renderer, &dots[x][y]);
            SDL_SetRenderDrawColor(renderer, 0, 0, 0, SDL_ALPHA_OPAQUE);
            SDL_RenderRect(renderer, &dots[x][y]);
        }
    }

    // for (i = 0; i < SDL_arraysize(rects); i++) {
    //     const float w = ((float) WINDOW_WIDTH / SDL_arraysize(rects));
    //     const float h = i * 8.0f;
    //     rects[i].x = i * w;
    //     rects[i].y = WINDOW_HEIGHT - h;
    //     rects[i].w = w;
    //     rects[i].h = h;
    // }
    // SDL_SetRenderDrawColor(renderer, 255, 255, 255, SDL_ALPHA_OPAQUE);
    // SDL_RenderFillRects(renderer, rects, SDL_arraysize(rects));

    SDL_RenderPresent(renderer); 

    return SDL_APP_CONTINUE;
}

void SDL_AppQuit(void *appstate, SDL_AppResult result) {

}