#include <Arduino.h>
#include "Eclairage.h"

Eclairage::Eclairage(int broche, int brocheBouton)
    : TableauDeBord(), active(false), broche(broche),
      brocheBouton(brocheBouton), dernierEtat(HIGH), dernierChangement(0)
{
    pinMode(broche, OUTPUT);
    digitalWrite(broche, LOW);
    pinMode(brocheBouton, INPUT_PULLUP);   // bouton relié à la masse
}

Eclairage::~Eclairage() {}


void Eclairage::init()
{
    pinMode(broche, OUTPUT);
    digitalWrite(broche, LOW);
    pinMode(brocheBouton, INPUT_PULLUP);
}

void Eclairage::actualiser()
{
    // même corps que l'ancienne gererBouton()
    bool etat = digitalRead(brocheBouton);
    if (etat != dernierEtat && (millis() - dernierChangement) > 50) {
        dernierChangement = millis();
        dernierEtat = etat;
        if (etat == LOW) {
            if (active) desactiver(); else activer();
        }
    }
}

void Eclairage::activer()
{
    if (estAllume()) {
        active = true;
        digitalWrite(broche, HIGH);
        Serial.println("Eclairage active");
    } else {
        Serial.println("Activation impossible : voiture eteinte");
    }
}

void Eclairage::desactiver()
{
    active = false;
    digitalWrite(broche, LOW);
    Serial.println("Eclairage desactive");
}

bool Eclairage::estActive() const { return active; }


