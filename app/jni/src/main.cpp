#include <SDL.h>
int main(int argc, char* argv[]) {
 if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO) < 0) return 1;
 SDL_Window* w = SDL_CreateWindow("VSRgta2 by VanFug", 0, 0, 1280, 720, SDL_WINDOW_FULLSCREEN);
 SDL_Renderer* r = SDL_CreateRenderer(w, -1, SDL_RENDERER_ACCELERATED);
 bool run = true; SDL_Event e;
 while (run) {
  while (SDL_PollEvent(&e)) { if (e.type == SDL_QUIT) run = false; }
  SDL_SetRenderDrawColor(r, 180, 20, 20, 255);
  SDL_RenderClear(r); SDL_RenderPresent(r); SDL_Delay(16);
 }
 SDL_DestroyRenderer(r); SDL_DestroyWindow(w); SDL_Quit(); return 0;
}
