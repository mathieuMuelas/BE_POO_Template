#ifndef ESSUIE_GLACE_H_
#define ESSUIE_GLACE_H_

#include "Visibilite.h"

class Essuie_Glace : public Visibilite
{
private:
    static const int BP_ESSUIE_GLACE = 12; // GPIO16 = D6
    static const int LED_MOTEUR = 3;       // GPIO4 = D9

public:
    Essuie_Glace();
    ~Essuie_Glace();

    void init();
    void lireBouton();
    void actualiser();

    void activer() override;
    void desactiver() override;
};

#endif