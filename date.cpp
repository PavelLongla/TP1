#include "date.h"
#include <string>
#include <stdexcept>

bool Date::isDate(int jour, int mois) {
  if ((jour < 1) || (jour > 31)) return false;
  if ((mois < 1) || (mois > 12)) return false;
  if ((mois == 2) && (jour > 28)) return false;
  if (((mois == 4) || (mois == 6) || (mois == 9)|| (mois == 11)) && (jour > 30)) return false;
  return true;
}

Date::Date(int jour, int mois, int annee) : jour_(jour), mois_(mois), annee_(annee) {
    if (!isDate(jour, mois)) {
    throw std::invalid_argument("Invalid date: " + std::to_string(jour) + "/"+ std::to_string(mois));
    }
}

int Date::jour() const {return jour_ ;}
int Date::mois() const { return mois_ ;}
int Date::annee() const { return annee_ ;}

void Date::updateJour(int new_jour) {
    if (!isDate(new_jour, mois_)) {
    throw std::invalid_argument("Invalid date: " + std::to_string(new_jour) + "/"+ std::to_string(mois_));
    }
    jour_ = new_jour ;
}

void Date::updateMois(int new_mois) {
    if (!isDate(jour_ , new_mois)) {
    throw std::invalid_argument("Invalid date: " + std::to_string(jour_) + "/"+ std::to_string(new_mois));
    }
    mois_ = new_mois ;
}

void Date::updateAnnee(int new_annee) {
    annee_ = new_annee ;
}

std::ostream& operator<<(std::ostream& out, const Date& date){
    out << date.jour() << "/" << date.mois() << "/" << date.annee() ;
    return out ;
}