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
    }

std::string Livre::titre() const { return titre_ ; }
std::string Livre::langue() const { return langue_ ;}
std::string Livre::genre() const { return genre_ ; }
Date Livre::dateDePublication() const { return date_de_publication_ ; }
int Livre::ISBN() const { return ISBN_ ;}
Auteur Livre::auteur() const { return auteur_ ;}

std::string Livre::description() const { 
    return titre_ +" est un " + genre_ + " en langue "+ langue_ +" parue le "+ std::to_string(date_de_publication_.annee()) + "/" + std::to_string(date_de_publication_.mois()) + "/"+ std::to_string(date_de_publication_.jour());
 }