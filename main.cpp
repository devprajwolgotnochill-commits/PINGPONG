
#include <raylib.h>

class ball
{

    public:
    float x,y;
    int speed_x ,speed_y;
    int radius
    
};



int main () {

    const int SCREEN_WIDTH = 1290;
    const int SCREEN_HEIGHT = 800;

    //Circle Cords
    int circlef = SCREEN_HEIGHT /2 ; //circle x cords
    int circlex = SCREEN_WIDTH /2 ; //circle y cords


    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "PING PONG");
    SetTargetFPS(60);

    while (WindowShouldClose() == false){
        //Events
        



        //Update the game positions



        //Draw
        BeginDrawing();
            ClearBackground(BLACK);
            DrawLine(SCREEN_WIDTH /2 , 0 ,SCREEN_WIDTH /2 , SCREEN_HEIGHT ,WHITE);
            DrawCircle(circlex ,circlef ,20.0 ,WHITE);
            DrawRectangle(10, SCREEN_HEIGHT /2 - 50, 10, 100,WHITE); // 
            DrawRectangle(SCREEN_WIDTH -20 ,SCREEN_HEIGHT /2 - 50 ,10 ,100 ,WHITE); // -10 - 10 = -20 // 

        EndDrawing();
    }

    CloseWindow();
}