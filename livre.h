#ifndef LIVRE_H
#define LIVRE_H
#include <string>
#include <vector>

#include "date.h"
#include "auteur.h"

class Livre {
    private :
    std::string titre_ ;
    std::string langue_ ;
    std::string genre_ ;
    Date date_de_publication_ ;
    int ISBN_ ;
    Auteur auteur_ ;
    std::vector <std::string> liste_emprunt_ ;

    public :
    Livre(const std::string& titre, const std::string& langue, const std::string& genre, Date& date_de_publication, int ISBN, Auteur& auteur);
    std::string titre() const ;
    std::string langue() const ;
    std::string genre() const ;
    Date dateDePublication() const ;
    int ISBN() const ;
    Auteur auteur() const ;
    std::vector <std::string> listeEmprunt() const ;

    std::string description() const ;
    void updateListeEmprunt(std::string idlecteur) ;
    std::string afficherListeEmprunt() const ;

};

#endif