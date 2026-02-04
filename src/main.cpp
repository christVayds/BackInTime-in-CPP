#include <iostream>
#include <memory>
#include "raylib.h"

#define SCREENWIDTH 800
#define SCREENHEIGHT 450
#define FPS 60

int main(void){
  InitWindow(SCREENWIDTH, SCREENHEIGHT, "Back In Time");
  SetTargetFPS(FPS);

  while(!WindowShouldClose()){
    // Update 
    

    // draw
    BeginDrawing();
      ClearBackground(RAYWHITE);
      DrawText("First Raylib Project", 190, 200, 20, LIGHTGRAY);
    EndDrawing();
  }

  CloseWindow();

  return 0;
}
