#include <Arduino.h>
#include "Eclairage.h"

Eclairage::Eclairage(int broche) : TableauDeBord(), active(false), broche(broche)
{
    pinMode(broche, OUTPUT);
    digitalWrite(broche, LOW);       // LED éteinte au départ
}

Eclairage::~Eclairage() {}

void Eclairage::activer()
{
    if (estAllume()) {
        active = true;
        digitalWrite(broche, HIGH);  // LED allumée
        Serial.println("Eclairage active");
    } else {
        Serial.println("Activation impossible : voiture eteinte");
    }
}

void Eclairage::desactiver()
{
    active = false;
    digitalWrite(broche, LOW);       // LED éteinte
    Serial.println("Eclairage desactive");
}

bool Eclairage::estActive() const { return active; }

