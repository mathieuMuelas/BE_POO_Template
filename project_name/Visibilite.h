#ifndef VISIBILITE_H_
#define VISIBILITE_H_

#include "TableauDeBord.h"

class Visibilite : public TableauDeBord
{
protected:
    bool actif;

public:
    Visibilite();
    virtual ~Visibilite();

    virtual void activer();
    virtual void desactiver();
};

#endif