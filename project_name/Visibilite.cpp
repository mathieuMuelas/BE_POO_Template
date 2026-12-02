#include "Visibilite.h"

Visibilite::Visibilite()
    : TableauDeBord(), actif(false)
{
}

Visibilite::~Visibilite()
{
}

void Visibilite::activer()
{
    actif = true;
}

void Visibilite::desactiver()
{
    actif = false;
}