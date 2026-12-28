#pragma once

#include "raylib.h"

class CelestialBodies
{
private:
    Vector2 position;
    float radius;
    float mass;
    Color color;
    const char* name;

public:
    inline CelestialBodies(const char* nome, Vector2 posi, float raio, float massa, Color cor)
    {
        position = posi;
        name = nome;
        radius = raio;
        mass = massa;
        color = cor;
    }

    float getRadius()
    {
        return radius;
    }
    Color getColor()
    {
        return color;
    }
};