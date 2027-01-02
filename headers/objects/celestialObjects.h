#pragma once

#include <vector>

#include "raylib.h"

#include "../models/celestialBodies/star.h"
#include "../models/celestialBodies/planet.h"
#include "../enums/typeStar.h"
#include "../colors/colors.h"

// todos os corpos celestes padrões do sistema solar

// Sol
inline Star SunPanel = Star(TypeStar::LittleYellow, "Sol", {65.0, 65.0}, 40, 40, SunColor);
// Caixa para detectar o mouse
inline Rectangle boxSun = {
    (float)25,
    (float)25,
    80,
    80};
// objeto para simulação
// Star createStar()
//{
// inline Star littleYellow = Star(TypeStar::LittleYello, "Estrela", {entrada do usuário conforme o mouse}, 50, 40, YELLOW);
//}

// Mercurio
inline Planet MercuryPanel = Planet(TypePlanet::RockPlanet, "Mercúrio", {130 + 65, 65}, 40, 20, MercuryColor);

// Venus
inline Planet VenusPanel = Planet(TypePlanet::RockPlanet, "Vênus", {65, 130 + 65}, 40, 20, VenusColor);

// Terra
inline Planet EarthPanel = Planet(TypePlanet::RockPlanet, "Terra", {130 + 65, 130 + 65}, 40, 20, EarthColor);

// Marte
inline Planet MarsPanel = Planet(TypePlanet::RockPlanet, "Marte", {65, (130 * 2) + 65}, 40, 20, MarsColor);

// Jupiter
inline Planet JupiterPanel = Planet(TypePlanet::GasPlanet, "Jupiter", {130 + 65, (130 * 2) + 65}, 40, 20, JupiterColor);

// Saturno
inline Planet SaturnPanel = Planet(TypePlanet::GasPlanet, "Saturno", {65, (130 * 3) + 65}, 40, 20, SaturnColor);

// Urano
inline Planet UranusPanel = Planet(TypePlanet::GasPlanet, "Urano", {130 + 65, (130 * 3) + 65}, 40, 20, UranusColor);

// Netuno
inline Planet NeptunePanel = Planet(TypePlanet::GasPlanet, "Netuno", {65, (130 * 4) + 65}, 40, 20, NeptuneColor);
// objeto para simulação
// Planet createPlanet()
//{
// inline Planet planer = Star(TypePlanet::RockPlanet-entrada conforme o usuario, Mercurio - depende do usuario, {entrada do usuário conforme o mouse}, 40, 20, BLUE-Depende do usuario);
//}

// Array com todo os objetos
std::vector<CelestialBodies*> celestialBodies = {
    &SunPanel,
    &MercuryPanel,
    &VenusPanel,
    &EarthPanel,
    &MarsPanel,
    &JupiterPanel,
    &SaturnPanel,
    &UranusPanel,
    &NeptunePanel
};