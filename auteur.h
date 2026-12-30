#ifndef AUTEUR_H
#define AUTEUR_H
#include "date.h"

#include <string>

class Auteur {
    private :
    int id_ ;
    std::string nom_ ;
    std::string prenom_ ;
    Date date_de_naissance_ ;

    public :
    Auteur(int id, const std::string& nom, const std::string& prenom, Date& date_de_naissance);
    int id() const ;
    std::string nom() const ;
    std::string prenom() const ;
    Date dateDeNaissance() const ;
};

std::ostream& operator<<(std::ostream& out, const Auteur& auteur);

#endif