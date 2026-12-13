#pragma once
enum class TypeTransaction { Depot, Retrait, VirementEntrant, VirementSortant };
class Transaction {
private:
    TypeTransaction type;
    double montant;
    int NumeroCompte;

public:
    Transaction();
    Transaction(TypeTransaction type, double montant, int NumeroCompte);
    double getmontant() const;
    void setmontant(double montant);
};