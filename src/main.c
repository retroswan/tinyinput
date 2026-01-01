#include <stdio.h>

#define TINYINPUT_IMPLEMENTATION
#include "tinyinput.h"

SDL_Window* window;

int main(void)
{
    SDL_Init(0);

    window = SDL_CreateWindow("TinyInput", 640, 360, 0);

    char quit = 0;
    SDL_Event event;
    while (!quit) {
        // Events
        while (SDL_PollEvent(&event)) {
            switch (event.type) {
                case SDL_EVENT_QUIT: {
                    quit = 1;
                } break;
                
                case SDL_EVENT_KEY_DOWN: {
                    printf("Key down: %d\n", event.key.scancode);
                } break;
            }
        }

        // Sleep until next frame
        SDL_Delay(1000 / 60);
    }

    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}
