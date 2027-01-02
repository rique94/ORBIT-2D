#include "raylib.h"

// arquivos do projeto
#include "../../headers/simulation/simulation.h"
#include "../../headers/colors/colors.h"
#include "../../headers/window/window.h"
#include "../../headers/objects/celestialObjects.h"

// função de simular
int simulation()
{
    std::vector<CelestialBodies*> elements = {};

    bool isMouseDown = false;
    Vector2 mousePosition;
    CelestialBodies *element = nullptr;

    while (true)
    {
        // verificações antes de desenhar tudo
        if (IsKeyPressed(KEY_ESCAPE))
        {
            //deleteando e liberando a memória:
            for (CelestialBodies* body : elements)
            {
                delete body;
            }
            elements.clear();
            return 0;
        }
        if (WindowShouldClose())
        {
            //deleteando e liberando a memória:
            for (CelestialBodies* body : elements)
            {
                delete body;
            }
            elements.clear();
            return 1;
        }

        // interações
        // input
        mousePosition = GetMousePosition();

        // verificando se soltou o mouse
        
        // Verificiando se o mouse está em algum elemento do painel
        for (int i = 0; i < celestialBodies.size(); i++)
        {
            if (CheckCollisionPointCircle(mousePosition, celestialBodies[i]->getPosition(), celestialBodies[i]->getRadius()))
            {
                if (IsMouseButtonDown(MOUSE_BUTTON_LEFT))
                {
                    isMouseDown = true;
                    element = celestialBodies[i];
                }
                else
                {
                    isMouseDown = false;
                }
            }
        }
        //verificando se está com algum planeta e se está no "espaço"
        if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT) &&  mousePosition.x > 280 && isMouseDown && element)
        {
            //criando um novo corpo celeste para representar no "espaço"
            CelestialBodies *body = new CelestialBodies(element->getName(), {mousePosition.x, mousePosition.y}, element->getRadius(), element->getMass(), element->getColor());

            //adicionando no array de objetos estáticos não interagidos
            elements.push_back(body);
            //colocando pra false
            isMouseDown = false;
        }
        //fazendo verificação final pro mouse
        if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT))
        {
            isMouseDown = false;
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
        // Jupiter
        JupiterPanel.DrawCelestialObjectPanel();
        // Saturno
        SaturnPanel.DrawCelestialObjectPanel();
        // Urano
        UranusPanel.DrawCelestialObjectPanel();
        // Netuno
        NeptunePanel.DrawCelestialObjectPanel();


        //desenhando objetos estáticos já interagidos antes
        for (int i = 0; i < elements.size(); i++)
        {
            DrawCircle(elements[i]->getX(), elements[i]->getY(), elements[i]->getRadius(), elements[i]->getColor());
        }

        //desenhando interação
        if (isMouseDown)
        {
            DrawCircle(mousePosition.x, mousePosition.y, element->getRadius(), element->getColor());
        }

        EndDrawing();
    }
}