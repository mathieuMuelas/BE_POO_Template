
#include "Klaxon.h"
#include <Arduino.h>

Klaxon::Klaxon(): Signalisation()
{
}

Klaxon::~Klaxon()
{
}

void Klaxon::init()
{
    pinMode(BP_KLAXON, INPUT_PULLUP);
    pinMode(BUZZER, OUTPUT);

    // Buzzer éteint au démarrage
    digitalWrite(BUZZER, LOW);

    desactiver();
}

void Klaxon::lireBouton()
{
    bool boutonAppuye = (digitalRead(BP_KLAXON) == LOW);

    if (boutonAppuye)
    {
        activer();
    }
    else
    {
        desactiver();
    }
}

void Klaxon::actualiser()
{
    lireBouton();
}

void Klaxon::activer()
{
    Signalisation::activer();
    digitalWrite(BUZZER, HIGH);
}

void Klaxon::desactiver()
{
    Signalisation::desactiver();
    digitalWrite(BUZZER, LOW);
}
