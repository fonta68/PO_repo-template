/**
 * @file Conto.h
 * @brief Classe di esempio: un conto con saldo in euro.
 *
 * Serve solo a verificare che make, make test e make doc funzionino.
 * Cancellatela, insieme a Conto.cpp e test/test_conto.cpp, quando iniziate il progetto.
 */
#ifndef CONTO_H
#define CONTO_H

#include <string>

/**
 * @brief Conto di un titolare, con saldo in euro.
 * @invariant saldo() >= 0
 */
class Conto {
public:
    /**
     * @brief Crea un conto con saldo zero.
     * @param titolare nome del titolare
     * @post saldo() == 0
     */
    explicit Conto(const std::string& titolare);

    /**
     * @brief Versa un importo sul conto.
     * @param importo somma da versare, in euro
     * @throws std::invalid_argument se importo <= 0
     */
    void deposita(double importo);

    /**
     * @brief Preleva un importo, se il saldo lo consente.
     * @param importo somma da prelevare, in euro
     * @return true se il prelievo è avvenuto; false se il saldo
     *         non basta: il conto resta invariato
     * @throws std::invalid_argument se importo <= 0
     */
    bool preleva(double importo);

    /**
     * @brief Saldo attuale.
     * @return il saldo in euro, mai negativo
     */
    double saldo() const;

    /**
     * @brief Nome del titolare.
     * @return il nome passato al costruttore
     */
    const std::string& titolare() const;

private:
    std::string titolare_;  ///< nome del titolare
    double saldo_;          ///< in euro, mai negativo
};

#endif
