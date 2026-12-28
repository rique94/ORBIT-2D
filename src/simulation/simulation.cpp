#include "raylib.h"

// arquivos do projeto
#include "../../headers/simulation/simulation.h"
#include "../../headers/colors/colors.h"
#include "../../headers/window/window.h"
#include "../../headers/objects/celestialObjects.h"


// função de simular
int simulation()
{
    while  (true)
    {
        if (IsKeyPressed(KEY_ESCAPE))
        {
            return 0;
        }
        if (WindowShouldClose())
        {
            return 1;
        }

        BeginDrawing();

        ClearBackground(BLACK);

        //desenhando o layout dessa tela
        DrawRectangle(0, 0, 300, WindowY, darkGray);

        //teste
        DrawCircle(65, 65, 50, GOLD);
        DrawText("Estrela", 25, 125, 20, WHITE);

        //desenhando uma estrela
        DrawCircle(550, 300, littleYellow.getRadius(), littleYellow.getColor());

        EndDrawing();
    }

    return 1;
}