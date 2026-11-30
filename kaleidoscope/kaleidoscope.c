#include <raylib.h>

#define size 800


float time = 0.0;
int main() {

  InitWindow(size, size, "Kaleidoscope");
  
  Shader shader = LoadShader(0, "kaleidoscope.glsl");
  int timeLoc = GetShaderLocation(shader, "time");
  
  while(!WindowShouldClose()) {
    
    time = GetTime();
    SetShaderValue(shader, timeLoc, &time, SHADER_UNIFORM_FLOAT);

    BeginDrawing();
      ClearBackground(BLACK);
      BeginShaderMode(shader);
        DrawRectangle(0, 0, size, size, BLACK);
      EndShaderMode();
    EndDrawing();
  }

  CloseWindow();
}
