#ifndef DATE_H
#define DATE_H

#include <ostream>

//#include <string>

class Date {
    private :
    int jour_ ;
    int mois_ ;
    int annee_ ;

    public :
    Date(int jour=1, int mois=1, int annee=0);
    int jour() const ;
    int mois() const ;
    int annee() const ;
    bool isDate(int jour, int mois);
    void updateJour(int new_jour);
    void updateMois(int new_mois);
    void updateAnnee(int new_annee);
};

std::ostream& operator<<(std::ostream& out, const Date& date);

#endif