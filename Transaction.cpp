#include "Transaction.h"

Transaction::Transaction()
    : type(TypeTransaction::Depot), montant(0), NumeroCompte(0) {
}

Transaction::Transaction(TypeTransaction t, double m, int n)
    : type(t), montant(m), NumeroCompte(n) {
}

double Transaction::getmontant() const {
    return montant;
}

void Transaction::setmontant(double montant) {
    this->montant = montant;
}