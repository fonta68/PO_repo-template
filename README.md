# nome-applicazione

Progetto d'esame di Programmazione ad oggetti, A.A. 2026/2027.

_Una o due frasi: che cosa fa l'applicazione e a chi serve._

## Prima di iniziare

Questa sezione riguarda solo il repository modello: cancellatela dopo averla seguita.

1. Sostituite `nome-applicazione` nel titolo qui sopra, `APP` nel `Makefile` e `PROJECT_NAME` nel `Doxyfile`.
2. Compilate la tabella dei componenti qui sotto e il file [environment.md](environment.md).
3. Provate `make`, `make test` e `make doc`: devono terminare senza errori né avvisi.
4. Cancellate il codice di esempio: `src/Conto.h`, `src/Conto.cpp`, `test/test_conto.cpp` e il contenuto di `main()` in `src/main.cpp`.
5. Fate il primo commit e il push, poi compilate il form di registrazione del gruppo.

## Componenti

| Nome e cognome | Matricola | Username GitHub |
|---|---|---|
| | | |
| | | |
| | | |

## Compilare, eseguire, testare

Servono un compilatore C++17 (g++ o clang++), `make` e, per la documentazione, Doxygen.
Su Windows usate WSL oppure MSYS2: Git Bash non contiene `make`.
Versioni e librerie usate sono in [environment.md](environment.md).

```
make          # compila: l'eseguibile è build/app
make run      # compila ed esegue
make test     # compila ed esegue i test
make doc      # genera la documentazione: doc/html/index.html
make clean    # cancella build/ e doc/
```

## Struttura del repository

| File o cartella | Contenuto |
|---|---|
| `src/` | il codice: `main.cpp` contiene solo l'interfaccia con l'utente, gli altri file il modello |
| `test/` | i test automatici con doctest: un file `test_*.cpp` per ogni gruppo di test; `test_main.cpp` genera il main e non va modificato |
| `uml/` | i diagrammi UML |
| `data/` | i file di esempio per provare l'applicazione |
| `relazione_nome-applicazione.pdf` | la relazione |
| `Doxyfile` | la configurazione di Doxygen |
| `environment.md` | sistema operativo, compilatore, librerie e loro versioni |

## Relazione

Requisiti, progettazione, documentazione, testing, manuale d'uso e fonti e strumenti sono descritti in `relazione_nome-applicazione.pdf`.
