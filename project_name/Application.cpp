#include "Application.h"
#include <Arduino.h>

Application::Application() croisement(D1, D8), route(D1, D8) {}
Application::~Application() {}

void Application::init(void)
{
    Serial.begin(115200);
    delay(500);

    Serial.println("ETAPE 1 : APPLICATION DEMARREE");

    clignotant.init();
    klaxon.init();
    croisement.init();
    route.init();
    croisement.acces(true);
    croisement.demarrer();
    route.acces(true);
    route.demarrer();

    Serial.println("ETAPE 2 : CLIGNOTANT INITIALISE");
}

void Application::run(void)
{
    Serial.println("ETAPE 3 : APPLICATION EN COURS");
    clignotant.actualiser();
    delay(500);
    klaxon.actualiser();
    croisement.actualiser();
    route.actualiser();
}