#include "raylib.h"
#include <cmath>

#include "../../headers/machine/machine.h"
// constante gravicational universal
float G = 6.674;

int machine(std::vector<CelestialBodies *> &elements)
{
    // direção da atração
    Vector2 direction;

    // verificando se existe elementos para trabalhar
    if (elements.empty())
    {
        return 1;
    }

    // lógica
    Vector2 e1 = elements[0]->getPosition();
    Vector2 e2 = elements[1]->getPosition();

    // tirando o delta
    int deltaX = e1.x - e2.x;
    int deltaY = e1.y - e2.y;

    // tirando a distancia
    float distance = sqrt((deltaX * deltaX) + (deltaY * deltaY));

    if (distance == 0)
    {
        return 2;
    }

    // fazendo a força gravitacional

    float F = G * ((elements[0]->getMass() * elements[1]->getMass()) / (distance * distance));

    // calculando a direção
    direction = {
        (deltaX / distance),
        (deltaY / distance),
    };

    // calculo final
    Vector2 forceVector = {
        (F * direction.x),
        (F * direction.y)
    };

    Vector2 acceleration1 = {
        -forceVector.x / elements[0]->getMass(),
        -forceVector.y / elements[0]->getMass()
    };

    Vector2 acceleration2 = {
        forceVector.x / elements[1]->getMass(),
        forceVector.y / elements[1]->getMass()
    };

    return 0;
}