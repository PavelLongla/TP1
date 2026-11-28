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