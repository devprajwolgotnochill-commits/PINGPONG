
#include <raylib.h>

class Ball
{

    public:
    float x,y;
    int speed_x ,speed_y;
    int radius;

    void Draw(){
        DrawCircle(x ,y , radius ,WHITE);
    }

    void Update(){
        x +=speed_x;
        y +=speed_y; 
        
        //top bottom collisoin
        if (y + radius >= GetScreenHeight() || y - radius <= 0){
            speed_y *= -1;
        }

        //Left right collisoin
        if (x + radius >= GetScreenWidth() || x - radius <= 0){
            speed_x *= -1;
        }
    }
    
};

class Paddle{
    public:
        float x ,y;
        float width ,height;
        int speed;

        void Drawpaddle(){
            DrawRectangle(x ,y ,width ,height ,WHITE); // left paddle
            // DrawRectangle(); // -25-20 =-35 // right paddle
        }
        void Update(){
            if (IsKeyDown(KEY_UP)){
                y -= speed;
            }
            if (IsKeyDown(KEY_DOWN)){
                y += speed;
            }
            if (y <=0 ){
                y = 0;
            }
            if (y +height >= GetScreenHeight()){
                y = GetScreenHeight() -height;
            }
        }



};

class CpuPaddle :public Paddle{

};


int main () {

    const int SCREEN_WIDTH = 1280;
    const int SCREEN_HEIGHT = 800;


    //class 
    Ball ball;
    //class ball 
    ball.radius = 10;

    ball.x = SCREEN_WIDTH /2 ;
    ball.y = SCREEN_HEIGHT /2;

    ball.speed_x = 7;
    ball.speed_y = 7;
    //class paddle
    Paddle Player;
    //player 
    Player.width =25;
    Player.height = 120;
    Player.x = SCREEN_WIDTH - Player.width -10; //same as
    Player.y = SCREEN_HEIGHT /2 - Player.height /2;
    Player.speed = 5;

    
 
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "PING PONG");
    SetTargetFPS(60);


    while (WindowShouldClose() == false){
        //Events
        



        //Update the game positions
        ball.Update();
        Player.Update();



        //Draw
        BeginDrawing();
        
            ClearBackground(BLACK);

            DrawLine(SCREEN_WIDTH /2 , 0 ,SCREEN_WIDTH /2 , SCREEN_HEIGHT ,WHITE);

            
            // DrawRectangle(10, SCREEN_HEIGHT /2 - 60, 25, 120,WHITE); // left paddle
            // DrawRectangle(SCREEN_WIDTH -35 ,SCREEN_HEIGHT /2 - 60 ,25 ,120 ,WHITE); // -25-20 =-35 // right paddle
            Player.Drawpaddle();
            ball.Draw();
            
        EndDrawing();
    }

    CloseWindow();
}