#include "bibliothèque.h"

Bibliotheque::Bibliotheque() {}

std::vector <Auteur> Bibliotheque::listeAuteur() const { return liste_auteur_ ;}
std::vector <Livre> Bibliotheque::listeLivre() const { return liste_livre_ ;}
std::vector <Lecteur> Bibliotheque::listeLecteur() const { return liste_lecteur_ ;}
std::vector <Emprunt> Bibliotheque::listeEmprunt() const { return liste_emprunt_ ;}

bool Bibliotheque::ajouterAuteur(const Auteur& new_auteur){
    for (const Auteur& a : liste_auteur_ ) {
        if (a.id() == new_auteur.id() ) {
            return false ;
         }
    }   
        liste_auteur_.push_back(new_auteur);
        return true ;
}

bool Bibliotheque::ajouterLivre(const Livre& new_livre){
    for (const Livre& l : liste_livre_) {
        if (l.ISBN() == new_livre.ISBN()) {
            return false ;
         }
    }
        liste_livre_.push_back(new_livre);
        return true ;
}

bool Bibliotheque::AjouterLecteur(const Lecteur& new_lecteur){
    for (const Lecteur& le : liste_lecteur_) {
        if (le.id() == new_lecteur.id()) {
            return false ;
        }
    }
        liste_lecteur_.push_back(new_lecteur);
        return true ;
}


std::string Bibliotheque::afficherLivre() const {
    std::string texteLi ;
    for(Livre li :liste_livre_ ){
        texteLi += li.titre() + " | " ;
    }
    return texteLi ;
}

std::string Bibliotheque::afficherLecteur() const {
    std::string texteLe ;
    for(Lecteur le :liste_lecteur_ ){
        texteLe += le.nom() + " " + le.prenom() + " | " ;
    }
    return texteLe ;
}

std::string Bibliotheque::afficherAuteur() const {
    std::string texteAu ;
    for(Auteur au :liste_auteur_ ){
        texteAu += au.nom() + " " + au.prenom() + " | " ;
    }
    return texteAu ;
}

bool Bibliotheque::emprunterLivre(Lecteur& lecteurE ,Livre& livreE, Date& dateE) {
    if(livreE.estDisponible() == false || livreE.idEmprunteur() != " " ){
        return false ;
    }

    Emprunt emprunt(dateE, livreE, lecteurE);
    livreE.marquerEmprunter() ;
    livreE.updateIdEmprunteur(lecteurE.id());
    return true ;
}

bool Bibliotheque::restituerLivre(Lecteur& lecteurR ,Livre& livreR) {
    if(livreR.idEmprunteur() != lecteurR.id() || livreR.estDisponible() == true || livreR.idEmprunteur() == " ") {
        return false ;
    }

    livreR.marquerRendu() ;
    livreR.resetIdEmprunteur() ;
    return true ;
}

std::string Bibliotheque::rechercherLivreAuteur(const Auteur& auteur) {
    
    std::string textela = "" ;    
    for ( const Livre& l : liste_livre_ ) {
        if (l.auteur().id() == auteur.id()) {
            textela += l.titre() + " | " ;
        }

    }
    return textela ;
}