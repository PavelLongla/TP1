#ifndef LECTEUR_H
#define LECTEUR_H

#include <string>
#include <vector>
#include <ostream>
class Lecteur {
    private :
    std::string id_ ;
    std::string nom_ ;
    std::string prenom_ ;
    std::vector <int> liste_ISBN_ ;

    public :
    Lecteur(const std::string& id, const std::string& nom, const std::string& prenom);
    std::string id() const ;
    std::string nom() const ;
    std::string prenom() const ;
    std::vector <int> listeISBN() const ;

    void updateListeISBN(int ISBN_livre) ;
    std::string afficherListeISBN() const ;
};

std::ostream& operator<<(std::ostream& out, const Lecteur& lecteur);

#endif