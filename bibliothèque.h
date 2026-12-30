#ifndef BIBLIOTHEQUE_H
#define BIBLIOTHEQUE_H

#include "livre.h"
#include "lecteur.h"
#include "emprunt.h"

class Bibliotheque {
    private :
    std::vector <Auteur> liste_auteur_ ;
    std::vector <Livre> liste_livre_ ;
    std::vector <Lecteur> liste_lecteur_ ;
    std::vector <Emprunt> liste_emprunt_ ;

    public :
    Bibliotheque();
    std::vector <Auteur> listeAuteur() const ;
    std::vector <Livre> listeLivre() const ;
    std::vector <Lecteur> listeLecteur() const ;
    std::vector <Emprunt> listeEmprunt() const ;
    
    bool ajouterAuteur(const Auteur& new_auteur) ;
    bool ajouterLivre(const Livre& new_livre) ;
    bool AjouterLecteur(const Lecteur& new_lecteur) ;

    std::string afficherLivre() const ;
    std::string afficherLecteur() const ;
    std::string afficherAuteur() const ;
    

    bool emprunterLivre(Lecteur& lecteur ,Livre& livre, Date& date) ;
    bool restituerLivre(Lecteur& lecteur ,Livre& livre) ;
    
    std::string rechercherLivreAuteur(const Auteur& auteur) ;


};


#endif