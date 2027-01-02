#include "raylib.h"

// arquivos do projeto
#include "../../headers/simulation/simulation.h"
#include "../../headers/colors/colors.h"
#include "../../headers/window/window.h"
#include "../../headers/objects/celestialObjects.h"
#include "../../headers/machine/machine.h"

//botão de iniciar
Rectangle buttonInit = {(float)330, (float)30, 270, 50};
// função de simular
int simulation()
{
    std::vector<CelestialBodies*> elements = {};

    bool isMouseDown = false;
    Vector2 mousePosition;
    CelestialBodies *element = nullptr;

    bool isSimulatig = false;

    Color colorButton = BLACK;

    while (true)
    {
        // verificações antes de desenhar tudo
        if (IsKeyPressed(KEY_ESCAPE))
        {
            // deleteando e liberando a memória:
            for (CelestialBodies *body : elements)
            {
                delete body;
            }
            elements.clear();
            return 0;
        }
        if (WindowShouldClose())
        {
            // deleteando e liberando a memória:
            for (CelestialBodies *body : elements)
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
        // verificando se está com algum planeta e se está no "espaço"
        if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT) && mousePosition.x > 280 && isMouseDown && element)
        {
            // criando um novo corpo celeste para representar no "espaço"
            CelestialBodies *body = new CelestialBodies(element->getName(), {mousePosition.x, mousePosition.y}, element->getRadius(), element->getMass(), element->getColor());

            // adicionando no array de objetos estáticos não interagidos
            elements.push_back(body);
            // colocando pra false
            isMouseDown = false;
        }
        //verificando se o mouse clicou no botão de inciar
        if (CheckCollisionPointRec(mousePosition, buttonInit))
        {
            colorButton = darkGray;
            if(IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
            {
                //atualizando o fiotão pra chamar a fiota da machine
                isSimulatig = true;
            }
        }
        else
        {
            colorButton = BLACK;
        }
        // fazendo verificação final pro mouse
        if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT))
        {
            isMouseDown = false;
        }
        if(isSimulatig)
        {
            machine(elements);
        }


        //desenhando tudo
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

        // desenhando o botão de simular

        DrawRectangle(330, 30, 270, 50, colorButton);
        DrawRectangleLines(330, 30, 270, 50, WHITE);
        DrawText("Iniciar simulação", 340, 40, 30, WHITE);

        // desenhando objetos estáticos já interagidos antes
        for (int i = 0; i < elements.size(); i++)
        {
            DrawCircle(elements[i]->getX(), elements[i]->getY(), elements[i]->getRadius(), elements[i]->getColor());
        }

        // desenhando interação
        if (isMouseDown)
        {
            DrawCircle(mousePosition.x, mousePosition.y, element->getRadius(), element->getColor());
        }

        EndDrawing();
    }
}