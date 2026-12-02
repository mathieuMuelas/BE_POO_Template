/*********************************************************************
 * @file  Apllication.h
 * @author <Jules Pagerie Muelas Mathieu>
 * @brief Fichier header de l'application
 *********************************************************************/
#ifndef APPLICATION_H_
#define APPLICATION_H_

#include "Clignotant.h"
#include "Klaxon.h"
#include "Feu_croisement.h"
#include "Feu_route.h"
#include "Essuie_Glace.h"
/**
  * @class Application
  * @brief Classe Application 
*/    
class Application
{
  private:
    Clignotant clignotant;
    Klaxon klaxon;
    FeuCroisement croisement;
    FeuRoute route;
    Essuie_Glace essuieGlace;

  public :
    /**
     * @fn Application();
     * @brief Constructeur par defaut
    */    
    Application();
    /**
     * @fn Application();
     * @brief Destructeur
    */    
    ~Application();    
    /**
     * @fn void init(void)
     * @brief Fonction d'initialisation de l'application
    */
    void init(void);
    /**
     * @fn void run(void)
     * @brief Fonction de lancement de l'application
    */
    void run(void);
};
#endif






