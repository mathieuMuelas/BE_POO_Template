#include "Essuie_Glace.h"
#include <Arduino.h>

Essuie_Glace::Essuie_Glace()
    : Visibilite()
{
}

Essuie_Glace::~Essuie_Glace()
{
}

void Essuie_Glace::init()
{
    pinMode(BP_ESSUIE_GLACE, INPUT_PULLUP);
    pinMode(LED_MOTEUR, OUTPUT);

    digitalWrite(LED_MOTEUR, LOW);

    desactiver();
}

void Essuie_Glace::lireBouton()
{
    bool boutonAppuye = (digitalRead(BP_ESSUIE_GLACE) == LOW);

    if (boutonAppuye)
    {
        activer();
    }
    else
    {
        desactiver();
    }
}

void Essuie_Glace::actualiser()
{
    lireBouton();
}

void Essuie_Glace::activer()
{
    Visibilite::activer();
    digitalWrite(LED_MOTEUR, LOW);
}

void Essuie_Glace::desactiver()
{
    Visibilite::desactiver();
    digitalWrite(LED_MOTEUR, HIGH);
}