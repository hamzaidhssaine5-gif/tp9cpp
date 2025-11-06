#include <iostream>
using namespace std;

class Technicien {
protected:
    double salaireTech;
public:
    Technicien(double s) : salaireTech(s) {}
    virtual void afficherSalaire() const {
        cout << "Salaire Technicien : " << salaireTech << " €" << endl;
    }
    virtual ~Technicien() {}
};

class Comptable {
protected:
    double salaireComp;
public:
    Comptable(double s) : salaireComp(s) {}
    virtual void afficherSalaire() const {
        cout << "Salaire Comptable : " << salaireComp << " €" << endl;
    }
    virtual ~Comptable() {}
};

class EmployePolyvalent : public Technicien, public Comptable {
public:
    EmployePolyvalent(double sTech, double sComp)
        : Technicien(sTech), Comptable(sComp) {}

    void afficherTousSalaires() const {
        Technicien::afficherSalaire();
        Comptable::afficherSalaire();
    }
};

int main() {
    EmployePolyvalent emp(2500, 3000);
    emp.afficherTousSalaires();
    return 0;
}
