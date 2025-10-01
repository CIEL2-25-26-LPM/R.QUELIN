#include "telecommande.h"

CVentilateur::CVentilateur() : enMarche(false), vitesse(0) 
{

}

CInterrupteur :: ~CInterrupteur()
{
    this->lampe = nullptr;
}

void CInterrupteur :: ouvrir() 
{
    if (!lampe->estAllumee()) 
    {
        lampe->allumer();
    }
    else {
        std::cout << "La lampe est deja allumee." << std::endl;
    }
}

void CInterrupteur :: fermer() {
    if (lampe->estAllumee()) {
        lampe->eteindre();
    }
    else {
        std::cout << "La lampe est deja eteinte." << std::endl;
    }
}