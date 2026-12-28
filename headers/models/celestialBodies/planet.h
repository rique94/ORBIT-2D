#pragma once

#include "raylib.h"
#include "../../enums/typePlanet.h"
#include "../celestialBodies.h"

class Planet : public CelestialBodies
{
private:
    TypePlanet typePlanet;

public:
    inline Planet(
        TypePlanet tipoPlaneta, 

        const char* nome, 
        Vector2 posi, 
        float raio, 
        float massa, 
        Color cor
    ) : CelestialBodies(nome, posi, raio, massa, cor)
    {
        typePlanet = tipoPlaneta;
    }
};