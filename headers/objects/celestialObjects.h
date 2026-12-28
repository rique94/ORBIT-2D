#pragma once

#include "raylib.h"

#include "../models/celestialBodies.h"
#include "../models/celestialBodies/star.h"
#include "../enums/typeStar.h"

//todos os corpos celestes padrões do sistema

inline Star littleYellow = Star(TypeStar::LittleYellow, "Sol", {10.0, 10.0}, 30, 40, YELLOW);