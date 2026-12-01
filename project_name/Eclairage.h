#ifndef ECLAIRAGE_H_
#define ECLAIRAGE_H_

#include "TableauDeBord.h"

class Eclairage : public TableauDeBord
{
private:
    bool active;
    int broche;              // numéro de la broche de la LED

public:
    Eclairage(int broche);   // la broche est donnée à la construction
    ~Eclairage();

    virtual void activer();
    virtual void desactiver();
    bool estActive() const;
};
#endif