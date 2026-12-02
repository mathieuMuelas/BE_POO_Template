#ifndef ECLAIRAGE_H_
#define ECLAIRAGE_H_

#include "TableauDeBord.h"

class Eclairage : public TableauDeBord
{
private:
    bool active;
    int broche;                       // LED
    int brocheBouton;                 // bouton poussoir
    bool dernierEtat;                 // dernier état lu du bouton
    unsigned long dernierChangement;  // pour l'anti-rebond

public:
    Eclairage(int broche, int brocheBouton);
    ~Eclairage();

    void init();            // configure les broches
    void actualiser();      // lit le bouton (ex-gererBouton)

    virtual void activer();
    virtual void desactiver();
    bool estActive() const;

};

#endif