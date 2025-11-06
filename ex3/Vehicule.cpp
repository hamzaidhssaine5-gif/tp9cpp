#include <iostream>
#include <string>
using namespace std;

class Vehicule {
protected:
    string marque;
    string modele;
public:
    Vehicule(const string& m, const string& mo) : marque(m), modele(mo) {}
    virtual void afficherCaracteristiques() const {
        cout << "Marque : " << marque << endl;
        cout << "Modèle : " << modele << endl;
    }
    virtual ~Vehicule() {}
};

class Thermique : virtual public Vehicule {
protected:
    double consommationCarburant; // L/100km
public:
    Thermique(const string& m, const string& mo, double conso)
        : Vehicule(m, mo), consommationCarburant(conso) {}
    virtual void afficherCaracteristiques() const override {
        Vehicule::afficherCaracteristiques();
        cout << "Consommation carburant : " << consommationCarburant << " L/100km" << endl;
    }
};

class Electrique : virtual public Vehicule {
protected:
    double autonomieBatterie; // km
public:
    Electrique(const string& m, const string& mo, double autoBat)
        : Vehicule(m, mo), autonomieBatterie(autoBat) {}
    virtual void afficherCaracteristiques() const override {
        Vehicule::afficherCaracteristiques();
        cout << "Autonomie batterie : " << autonomieBatterie << " km" << endl;
    }
};

class Hybride : public Thermique, public Electrique {
public:
    Hybride(const string& m, const string& mo, double conso, double autoBat)
        : Vehicule(m, mo), Thermique(m, mo, conso), Electrique(m, mo, autoBat) {}

    void afficherCaracteristiques() const override {
        Vehicule::afficherCaracteristiques();
        cout << "Consommation carburant : " << consommationCarburant << " L/100km" << endl;
        cout << "Autonomie batterie : " << autonomieBatterie << " km" << endl;
    }
};

int main() {
    Hybride h("Toyota", "Prius", 4.5, 50);
    h.afficherCaracteristiques();
    return 0;
}
