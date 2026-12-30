#include "auteur.h"
#include <stdexcept>

Auteur::Auteur(int id, const std::string& nom, const std::string& prenom, Date& date_de_naissance) : id_(id), nom_(nom), prenom_(prenom), date_de_naissance_(date_de_naissance){
    if (id_ < 0){
        throw std::invalid_argument("Identifiant invalide");
    }

    if (nom_.empty()){
        throw std::invalid_argument("un Auteur doit avoir un nom");
    }
}

int Auteur::id() const { return id_ ;}
std::string Auteur::nom() const { return nom_ ;}
std::string Auteur::prenom() const { return prenom_ ;}
Date Auteur::dateDeNaissance() const { return date_de_naissance_ ;}

std::ostream& operator<<(std::ostream& out, const Auteur& auteur){
    out << "ID: " << auteur.id() << ", " << auteur.nom() << " " << auteur.prenom() << " nee le " << auteur.dateDeNaissance() ;
    return out ;
}


