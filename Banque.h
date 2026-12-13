#pragma once
#include <vector>
#include "Compte.h"
class Banque {
private:
    std::vector<Compte> comptes;
    double depotInitial = 100.00;
    
};