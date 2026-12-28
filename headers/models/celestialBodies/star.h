#pragma once

#include "raylib.h"

#include "../celestialBodies.h"
#include "../../enums/typeStar.h"

class Star : public CelestialBodies
{
private: 
    TypeStar typeStar = TypeStar::LittleYellow;

public: 
    inline Star(
        TypeStar tipoEstrela, 

        const char* nome, 
        Vector2 posi, 
        float raio, 
        float massa, 
        Color cor = YELLOW
    ) : CelestialBodies(nome, posi, raio, massa, cor)
    {
        typeStar = tipoEstrela;
    }
};