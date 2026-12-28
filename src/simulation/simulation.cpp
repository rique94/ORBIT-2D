#include "raylib.h"

// arquivos do projeto
#include "../../headers/simulation/simulation.h"
#include "../../headers/colors/colors.h"
#include "../../headers/window/window.h"
#include "../../headers/objects/celestialObjects.h"

// função de simular
int simulation()
{
    while (true)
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

        // desenhando o layout dessa tela
        DrawRectangle(0, 0, 280, WindowY, darkGray);

        // Desenhando os objetos da barra fixa
        // Sol
        SunPanel.DrawCelestialObjectPanel();
        // Mercurio
        MercuryPanel.DrawCelestialObjectPanel();
        // Venus
        VenusPanel.DrawCelestialObjectPanel();
        // Terra
        EarthPanel.DrawCelestialObjectPanel();
        // Marte
        MarsPanel.DrawCelestialObjectPanel();
        //Jupiter
        JupiterPanel.DrawCelestialObjectPanel();
        //Saturno
        SaturnPanel.DrawCelestialObjectPanel();

        EndDrawing();
    }
}