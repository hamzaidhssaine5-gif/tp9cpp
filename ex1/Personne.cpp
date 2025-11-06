#include <iostream>
#include <string>
using namespace std;

class Personne {
protected:
    string nom;
    string prenom;
public:
    Personne(const string& n, const string& p) : nom(n), prenom(p) {}
    virtual void afficher() const {
        cout << "Nom : " << nom << endl;
        cout << "Prenom : " << prenom << endl;
    }
    virtual ~Personne() {}
};

class Chercheur {
public:
    virtual void afficher() const = 0;
    virtual ~Chercheur() {}
};

class EnseignantChercheur : public Personne, public Chercheur {
private:
    string domaineRecherche;
public:
    EnseignantChercheur(const string& n, const string& p, const string& domaine)
        : Personne(n, p), domaineRecherche(domaine) {}

    void afficher() const override {
        Personne::afficher();
        cout << "Domaine de recherche : " << domaineRecherche << endl;
    }
};

int main() {
    EnseignantChercheur ec("Dupont", "Marie", "Intelligence Artificielle");
    ec.afficher();
    return 0;
}
