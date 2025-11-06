#include <iostream>
#include <string>
using namespace std;

class Utilisateur {
protected:
    string identifiant;
    string login;
public:
    Utilisateur(const string& id, const string& lg) : identifiant(id), login(lg) {}
    virtual void afficher() const {
        cout << "ID : " << identifiant << endl;
        cout << "Login : " << login << endl;
    }
    virtual ~Utilisateur() {}
};

class Administrateur : virtual public Utilisateur {
protected:
    string droits_acces;
public:
    Administrateur(const string& id, const string& lg, const string& droits)
        : Utilisateur(id, lg), droits_acces(droits) {}
    virtual void gererSysteme() const {
        cout << "Administration système avec droits : " << droits_acces << endl;
    }
    virtual void afficher() const override {
        Utilisateur::afficher();
        cout << "Droits d'accès : " << droits_acces << endl;
    }
};

class Moderateur : virtual public Utilisateur {
protected:
    string niveau_moderation;
public:
    Moderateur(const string& id, const string& lg, const string& niveau)
        : Utilisateur(id, lg), niveau_moderation(niveau) {}
    virtual void modererContenu() const {
        cout << "Modération du contenu au niveau : " << niveau_moderation << endl;
    }
    virtual void afficher() const override {
        Utilisateur::afficher();
        cout << "Niveau de modération : " << niveau_moderation << endl;
    }
};

class SuperUtilisateur : public Administrateur, public Moderateur {
public:
    SuperUtilisateur(const string& id, const string& lg,
                     const string& droits, const string& niveau)
        : Utilisateur(id, lg), Administrateur(id, lg, droits), Moderateur(id, lg, niveau) {}

    void afficher() const override {
        cout << "=== SuperUtilisateur ===" << endl;
        Utilisateur::afficher();
        cout << "Droits d'accès : " << droits_acces << endl;
        cout << "Niveau de modération : " << niveau_moderation << endl;
    }

    void gererSysteme() const {
        cout << "SuperUtilisateur gère le système avec droits élevés." << endl;
        Administrateur::gererSysteme();
    }

    void modererContenu() const {
        cout << "SuperUtilisateur modère le contenu de façon avancée." << endl;
        Moderateur::modererContenu();
    }
};

int main() {
    SuperUtilisateur su("user123", "admin", "root", "élevé");
    su.afficher();
    su.gererSysteme();
    su.modererContenu();
    return 0;
}
