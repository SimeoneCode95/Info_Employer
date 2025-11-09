/*Auteurs : Simeone Stellato IFT1166A, Hiver 2025
           Priscelle Musangu IFT1166A, Hiver 2025
********************************************
  But : Affichage d'informations sur des employées.
********************************************
  Dernière mise à jour : 16/03/2025
********************************************
*/

#include <iomanip>
#include <iostream>

using namespace std;

class Employe {
    private:
        string NAS; 
        float salHebdo; 

    public:
        // Constructeurs pour créer un employé avec un NAS et un salaire
       Employe(string NAS, double salaire) {
        this->NAS = NAS;
        this->salHebdo = salaire;
       }

       Employe(string NAS, double heure, double salaire) {
        this->NAS = NAS;
        this->salHebdo = salaire * heure;
       }
        
       // Méthode d'accès au salaire hebdomadaire
       float getSalHebdo() {
        return salHebdo;
	   }

       // Méthode de modification du salaire hebdomadaire
       void setSalHebdo(float nouveauSalaire) {
        salHebdo = nouveauSalaire;
	   }

       // Méthode pour afficher les informations d'un employé
	   void afficher(string message) {
       cout << message << endl;
       cout << "NAS : " << NAS << endl;
       cout << "Salaire hebdomadaire : " << fixed << setprecision(2) << salHebdo << " $" << endl;
	   }
    };

int main() {
    // Création des employés avec leurs constructeurs
    Employe emp1("321 498 726", 987.50);
    Employe emp2("135 444 321", 45.00 * 20.00);
    
    emp2.afficher("\nInformation sur l'employer 2 :");

    // Modification du salaire de emp1
    emp1.setSalHebdo(emp2.getSalHebdo() + 125.75);
    
    // Affichage des informations de emp1 après la modification
    cout << "\nApres modification du salaire de emp1 :" << endl;
    emp1.afficher("Information mise a jour sur l employer 1 :");

    return 0;
}
/*Résultats :
Information sur l'employer 2 :
NAS : 135 444 321
Salaire hebdomadaire : 900.00 $

Apres modification du salaire de emp1 :
Information mise a jour sur l employer 1 :
NAS : 321 498 726
Salaire hebdomadaire : 1025.75 $

--------------------------------
Process exited after 0.161 seconds with return value 0
Appuyez sur une touche pour continuer...
*/

