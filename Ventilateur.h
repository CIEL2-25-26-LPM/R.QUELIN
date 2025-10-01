#pragma once
#include "telecommande"

class CVentilateur {
private:
    bool enMArche;
    int vitesse;

public: //Constructeurs & destructeur
    CVentilateur(Ctelecomande* l);
    ~CVentilateur();

    //Méthodes
    void allumer();
    void eteindre();
    void augmenterVitesse();
    void diminuerVitesse();
};