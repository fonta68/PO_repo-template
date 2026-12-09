/**
 * @file main.cpp
 * @brief Punto di ingresso dell'applicazione.
 *
 * Qui sta solo l'interfaccia con l'utente. La logica sta nelle classi del
 * modello, che i test usano senza passare da questo file.
 */
#include <iostream>

#include "Conto.h"

/**
 * @brief Avvia l'applicazione.
 * @return 0 se l'esecuzione termina correttamente
 */
int main() {
    Conto conto("Rossi");
    conto.deposita(100);
    if (!conto.preleva(150))
        std::cout << "Prelievo rifiutato: saldo insufficiente\n";
    std::cout << conto.titolare() << ": saldo " << conto.saldo() << " euro\n";
    return 0;
}
