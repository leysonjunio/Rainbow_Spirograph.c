#include <stdio.h>
#include <raylib.h>
#include <math.h>

#define PI 3.14159265358979323846f

int main() {
    const int screenWidth = 800;
    const int screenHeight = 450;
    float baseHue;
    
    InitWindow(screenWidth, screenHeight, "Rainbow SpiroGraph");
    SetTargetFPS(60);

    while(!WindowShouldClose()){
        BeginDrawing();
            ClearBackground(BLACK);
            for(int i = 0; i < 36; i ++){
                float graus = i * 10.0f;
                float rad = graus * (PI / 180.0f);

                double x = 400 + 50 * cos(rad);
                double y = 200 + 50 * sin(rad);

                baseHue += 0.05f;
                Color cor = ColorFromHSV(baseHue + (i * 10), 1.0f, 1.0f);
                DrawCircleLines(x, y, 90, cor);
            }
        EndDrawing();
    }   

    CloseWindow();
    printf("Ambiente configurado no Fedora!\n");
    
    return 0;
}