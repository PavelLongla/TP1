#include "livre.h"
#include <iostream>
#include <stdexcept>

Livre::Livre(const std::string& titre, const std::string& langue, const std::string& genre, Date& date_de_publication, int ISBN, Auteur& auteur) :
    titre_(titre), langue_(langue), genre_(genre), date_de_publication_(date_de_publication), ISBN_(ISBN), auteur_(auteur) {
        if (titre_.empty()){
            throw std::invalid_argument("Titre ne peut etre inconnue");
        }
        if (langue_.empty()){
            langue_ ="Langue inconnue";
        }
        if (genre_.empty()){
            genre_ = "Genre inconnue";
        }
        if(ISBN_ < 0){
            throw std::invalid_argument("ISBN invalide");
        }
    }

std::string Livre::titre() const { return titre_ ; }
std::string Livre::langue() const { return langue_ ;}
std::string Livre::genre() const { return genre_ ; }
Date Livre::dateDePublication() const { return date_de_publication_ ; }
int Livre::ISBN() const { return ISBN_ ;}
Auteur Livre::auteur() const { return auteur_ ;}
std::vector <std::string> Livre::listeEmprunt() const { return liste_emprunt_ ;}

std::string Livre::description() const { 
    return titre_ +" est un " + genre_ + " ecrit par "+ auteur_.nom() + " " + auteur_.prenom() + " en langue "+ langue_ +" parue le "+ std::to_string(date_de_publication_.annee()) + "/" + std::to_string(date_de_publication_.mois()) + "/"+ std::to_string(date_de_publication_.jour());
 }

void Livre::updateListeEmprunt(std::string idlecteur){
    liste_emprunt_.push_back(idlecteur);
} 

std::string Livre::afficherListeEmprunt() const {
    std::string liste ;
    for (std::string id : liste_emprunt_ ) {
        liste +=  id +" | ";
    }
    return liste ;
}