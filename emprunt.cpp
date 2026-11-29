#include "emprunt.h"
#include <stdexcept>

Emprunt::Emprunt(Date& date_emprunt, Livre& livre, Lecteur& lecteur) : date_emprunt_(date_emprunt), ISBN_livre_(livre.ISBN()), id_lecteur_(lecteur.id()){
    if(ISBN_livre_ < 0){
        throw std::invalid_argument("ISBN invalide");
    }

    if(id_lecteur_.empty()){
        throw std::invalid_argument("Id invalide");
    }
    
    livre.updateListeEmprunt(lecteur.id());
    lecteur.updateListeISBN(livre.ISBN());
}
Date Emprunt::dateEmprunt() const {return date_emprunt_ ;}
int Emprunt::ISBNLivre() const { return ISBN_livre_ ;}
std::string Emprunt::idLecteur() const { return id_lecteur_ ;}

