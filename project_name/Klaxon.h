
#ifndef KLAXON_H_
#define KLAXON_H_

#include "Signalisation.h"

class Klaxon : public Signalisation
{
private:
    static const int BP_KLAXON = 14;  // GPIO14 = D5
    static const int BUZZER = 0;     // GPIO4 = D3

public:
    Klaxon();
    ~Klaxon();

    void init();
    void lireBouton();
    void actualiser();

    void activer() override;
    void desactiver() override;
};

#endif
