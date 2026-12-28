#include "raylib.h"

//arquivos do próprio projeto
#include "../headers/simulation/simulation.h"
#include "../headers/colors/colors.h"
#include "../headers/window/window.h"

Color BackgroundColor = BLACK;

int main()
{
    InitWindow(WindowX, WindowY, "ORBIT");
    // fazendo as matemática louca

    // pegando o centro da tela conforme o quadrado
    // bordas do botão
    int xBorder = (WindowX - 260) / 2;
    int yBorder = (WindowY - 120) / 2;
    Color colorBorder = WHITE;

    // quadrado de dentro
    int xInto = (WindowX - 255) / 2;
    int yInto = (WindowY - 115) / 2;
    Color colorInto = BLACK;

    // Botão de simular
    int fontsizePlay = 40;
    int widthPlay = MeasureText("Simular", fontsizePlay);
    int xPlay = (WindowX - widthPlay) / 2;
    int yPlay = (WindowY - fontsizePlay) / 2;
    Color colorPlay = WHITE;

    // Titulo
    int fontsizeTitle = 100;
    int widthTitle = MeasureText("Orbit", fontsizeTitle);
    int xTitle = (WindowX - widthTitle) / 2;
    int yTitle = (WindowY - fontsizeTitle) / 2 - 200;
    Color colorTitle = WHITE;

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        // Verificando o botão

        //verificando se o mouse ta dentro do botão
        Vector2 mouse = GetMousePosition();
        Rectangle buttonSimule = {(float)xInto, (float)yInto, 255, 115}; // <-- é necessário converter de int para float, eu decidi ser explicito para não dar mensagem de warning no console

        if (CheckCollisionPointRec(mouse, buttonSimule))
        {
            colorInto = darkGray;
            if (IsMouseButtonDown(MOUSE_BUTTON_LEFT) || IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
            {
                colorInto = RED;

                //iniciando a simulação
                int response = simulation();

                if (response != 0)
                {
                    CloseWindow();
                }
            }
            else {
                colorInto = darkGray;
            }
            
        }
        else
        {
            colorInto = BLACK;
        }
        

        // desenhando
        BeginDrawing();

        ClearBackground(BackgroundColor);

        // Fazendo o titulo
        DrawText("Orbit", xTitle, yTitle, fontsizeTitle, colorTitle);

        // borda do quadrado
        DrawRectangle(xBorder, yBorder, 260, 120, colorBorder);

        // dentro do quadrado
        DrawRectangle(xInto, yInto, 255, 115, colorInto);

        // texto de jogar pq sim
        DrawText("Simular", xPlay, yPlay, fontsizePlay, colorPlay);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}