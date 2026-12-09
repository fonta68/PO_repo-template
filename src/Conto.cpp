/**
 * @file Conto.cpp
 * @brief Implementazione della classe di esempio Conto.
 */
#include "Conto.h"

#include <stdexcept>

Conto::Conto(const std::string& titolare) : titolare_(titolare), saldo_(0.0) {}

void Conto::deposita(double importo) {
    if (importo <= 0)
        throw std::invalid_argument("importo non positivo");
    saldo_ += importo;
}

bool Conto::preleva(double importo) {
    if (importo <= 0)
        throw std::invalid_argument("importo non positivo");
    // un prelievo oltre il saldo è un esito normale, non un errore:
    // niente eccezione, solo false
    if (importo > saldo_)
        return false;
    saldo_ -= importo;
    return true;
}

double Conto::saldo() const {
    return saldo_;
}

const std::string& Conto::titolare() const {
    return titolare_;
}
