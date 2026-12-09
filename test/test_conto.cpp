// Test della classe di esempio Conto: da cancellare insieme a src/Conto.h e src/Conto.cpp.
// I due casi vengono dal contratto di preleva(): @return false e @throws.
#include <stdexcept>

#include "doctest.h"
#include "Conto.h"

TEST_CASE("prelievo oltre il saldo: rifiutato") {
    Conto c("Rossi");
    c.deposita(100);
    CHECK_FALSE(c.preleva(150));
    CHECK(c.saldo() == doctest::Approx(100));
}

TEST_CASE("importo non positivo: eccezione") {
    Conto c("Rossi");
    CHECK_THROWS_AS(c.preleva(0), std::invalid_argument);
}
