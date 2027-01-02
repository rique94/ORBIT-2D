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
    inline CelestialBodies() {}

    //geters
    float getRadius()
    {
        return radius;
    }
    Color getColor()
    {
        return color;
    }
    float getX()
    {
        return position.x;
    }
    float getY()
    {
        return position.y;
    }
    const char* getName()
    {
        return name;
    }
    Vector2 getPosition()
    {
        return position;
    }
    float getMass()
    {
        return mass;
    }

    // métodos para desenhar mais facil
    // Chamar apenas após começar a desenhar
    void DrawCelestialObjectPanel()
    {
        DrawCircle(position.x, position.y, radius, color);

        // Desenhando o nome
        // Fazendo as matemáticas
        int fontSize = 20;
        int textWidth = MeasureText(name, fontSize);
        int textX = position.x - textWidth / 2;
        int textY = position.y + radius + 10;

        //Desenhando o texto
        DrawText(name, textX, textY, fontSize, WHITE);
    }
};