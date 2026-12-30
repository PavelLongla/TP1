#include "lecteur.h"
#include <stdexcept>

Lecteur::Lecteur(const std::string& id, const std::string& nom, const std::string& prenom) : id_(id), nom_(nom), prenom_(prenom) {
    if (id_.empty()){
        throw std::invalid_argument("Identifiant obligatoire");
    }

    if (nom_.empty()){
        throw std::invalid_argument("Un lecteur doit avoir un nom");
    }
}

std::string Lecteur::id() const { return id_ ;}
std::string Lecteur::nom() const { return nom_ ;}
std::string Lecteur::prenom() const { return prenom_ ;}
std::vector <int> Lecteur::listeISBN() const { return liste_ISBN_ ;}

void Lecteur::updateListeISBN(int ISBN_livre) {
    liste_ISBN_.push_back(ISBN_livre);
}

std::string Lecteur::afficherListeISBN() const {
    std::string texte ;
    for(int n : liste_ISBN_ ) {
       texte +=  std::to_string(n) + " | " ;
    }
    return texte ;
}

std::ostream& operator<<(std::ostream& out, const Lecteur& lecteur){
    out << "ID: " << lecteur.id() << ", Nom: " << lecteur.nom() << ", Prenom: " << lecteur.prenom() ;
    return out ;
}
