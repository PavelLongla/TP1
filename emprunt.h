#ifndef EMPRUNT_H
#define EMPRUNT_H

#include "date.h"
#include "lecteur.h"
#include "livre.h"

class Emprunt {
    private :
    Date date_emprunt_ ;
    int ISBN_livre_ ;
    std::string id_lecteur_ ;

    public :
    Emprunt(Date& date_emprunt, Livre& livre, const std::string& id_lecteur);
    Date dateEmprunt() const ;
    int ISBNLivre() const ;
    std::string idLecteur() const ;
};

#endif