#include <Arduino.h>
#include "Feu_route.h"

FeuRoute::FeuRoute(int broche, int brocheBouton) : Eclairage(broche, brocheBouton)
{
    Serial.println("Feu de route cree");
}

FeuRoute::~FeuRoute()
{
    Serial.println("Feu de route detruit");
}

void FeuRoute::activer()
{
    Eclairage::activer();
    if (estActive()) {
        Serial.println("-> Feux de route allumes");
    }
}

void FeuRoute::desactiver()
{
    Eclairage::desactiver();
    Serial.println("-> Feux de route eteints");
}