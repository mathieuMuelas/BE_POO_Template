#include <Arduino.h>
#include "Feu_croisement.h"

FeuCroisement::FeuCroisement(int broche, int brocheBouton) : Eclairage(broche, brocheBouton)
{
    Serial.println("Feu de croisement cree");
}

FeuCroisement::~FeuCroisement()
{
    Serial.println("Feu de croisement detruit");
}

void FeuCroisement::activer()
{
    Eclairage::activer();      // vérifie l'état, allume la broche
    if (estActive()) {
        Serial.println("-> Feux de croisement allumes");
    }
}

void FeuCroisement::desactiver()
{
    Eclairage::desactiver();   // éteint la broche
    Serial.println("-> Feux de croisement eteints");
}