# Guida all'uso di REVISIONE.md

Programmazione ad oggetti · Progetto d'esame · A.A. 2026/2027

`REVISIONE.md` contiene le istruzioni per un assistente IA che rivede il vostro progetto e vi indica i punti critici rispetto alle indicazioni del corso. Questa guida spiega come usarlo con GitHub Copilot, Gemini, ChatGPT e Claude.

Tre cose da sapere prima di cominciare:
- **Non è la valutazione del docente** e non la anticipa: l'assistente non dà voti.
- **L'assistente può sbagliare.** Ogni segnalazione va verificata sul codice prima di cambiare qualcosa.
- **Va dichiarato** nella tabella 7.1 della relazione (vedi in fondo).

## Quando usarlo

- **Durante lo sviluppo**, quando avete le prime classi e i primi test: i problemi di progettazione si correggono meglio presto.
- **Prima della consegna**, almeno una settimana prima della scadenza, per avere il tempo di correggere.
- **Dopo le correzioni**, per controllare che i problemi «blocca la consegna» e «importante» siano risolti.

## Prima di iniziare: il file dei comandi

Gli assistenti in chat (Gemini, ChatGPT, Claude sul web) non possono compilare il vostro progetto né leggere la storia dei commit. Preparate quindi un file con l'output dei comandi, da un clone pulito come nella slide «Prima di consegnare». Su Windows usate il terminale con cui compilate il progetto, per esempio WSL o Git Bash.

```bash
git clone <url-del-repository> prova && cd prova
{
  echo "== make";                make 2>&1
  echo "== make test";           make test 2>&1
  echo "== make doc";            make doc 2>&1
  echo "== binari";              git ls-files | grep -E '\.(o|obj|exe|out|a|so|dylib)$'
  echo "== cartelle generate";   git ls-files | grep -E '^(build|doc)/'
  echo "== commit per autore";   git shortlog -sne main
  echo "== storia dei commit";   git log main --pretty='%ad  %an  %s' --date=short
} > ../revisione-comandi.txt 2>&1
```

Il file `revisione-comandi.txt` finisce fuori dal repository, nella cartella superiore: non va aggiunto ai commit.

Tenete pronto anche il PDF della relazione, esportato dalla versione più recente.

## Quale assistente

| Assistente | Legge il progetto | Esegue i comandi | Vede la storia dei commit |
|---|---|---|---|
| Copilot in VS Code, modalità Agent | sì, la cartella aperta | sì, dopo la vostra conferma | sì, eseguendo `git log` |
| Claude Code | sì, la cartella aperta | sì, dopo la vostra conferma | sì, eseguendo `git log` |
| Gemini (web) | sì, cartella caricata o repository importato | no | no: allegate `revisione-comandi.txt` |
| ChatGPT | file allegati, o il repository se il vostro piano permette di collegare GitHub | no | no: allegate `revisione-comandi.txt` |
| Claude (web) | file e cartelle del repository, con l'integrazione GitHub | no | no: allegate `revisione-comandi.txt` |

Con gli assistenti che lavorano nella cartella del progetto non serve il file dei comandi: li eseguono da soli. Le voci dei menu possono avere nomi leggermente diversi, o essere in italiano, a seconda della versione.

### GitHub Copilot in VS Code

Il piano Copilot Free è disponibile per tutti, con un uso limitato. Gli studenti verificati su GitHub Education possono avere anche il piano gratuito per studenti, quando le iscrizioni sono aperte.

1. Aprite in VS Code la cartella del vostro repository.
2. Aprite la vista Chat e, nel menu delle modalità, scegliete **Agent**.
3. Scrivete:
   > Segui le istruzioni di #REVISIONE.md. Lavoriamo un'area alla volta, cominciando dai comandi.

   Con `#` seguito dal nome del file, il file viene aggiunto alla richiesta. Potete anche trascinarlo dall'Explorer nella chat.
4. Copilot vi chiederà conferma prima di eseguire ogni comando nel terminale. Leggete il comando prima di confermare.
5. Per la relazione, aggiungete il PDF alla chat. Se Copilot non riesce a leggerlo, fate la parte sulla relazione con uno degli altri assistenti.

### Gemini

1. Andate su gemini.google.com.
2. Nella casella del messaggio, premete **+** e scegliete l'importazione del codice («Import code»). Potete:
   - importare il repository da GitHub, incollandone l'URL. Il repository è privato: Gemini vi chiederà di collegare il vostro account GitHub;
   - oppure caricare la cartella del progetto («Upload folder»).
3. Allegate anche `REVISIONE.md`, `revisione-comandi.txt` e il PDF della relazione.
4. Scrivete:
   > Segui le istruzioni di REVISIONE.md. Lavoriamo un'area alla volta, cominciando dai comandi: l'output è in revisione-comandi.txt.

Il repository importato non si aggiorna da solo: dopo le correzioni, importatelo di nuovo in una chat nuova. Se l'account universitario non permette di caricare cartelle di codice, usate un account Google personale.

### ChatGPT

1. Allegate `REVISIONE.md`, `revisione-comandi.txt` e il PDF della relazione.
2. Per il codice avete due possibilità:
   - collegare GitHub dalle impostazioni di ChatGPT e scegliere il vostro repository, se il vostro piano lo consente;
   - allegare i file un'area alla volta: prima gli header e i `.cpp` delle classi del modello, poi i test. Meglio i singoli file che un archivio ZIP.
3. Scrivete:
   > Segui le istruzioni di REVISIONE.md. Lavoriamo un'area alla volta, cominciando dai comandi: l'output è in revisione-comandi.txt. Chiedimi i file che ti servono.

### Claude

**Sul web (claude.ai).**
1. Collegate GitHub, se non l'avete già fatto: la prima volta Claude vi chiede di autenticarvi su GitHub. Per un repository privato dovete dare accesso all'app GitHub di Claude.
2. Nella chat premete **+**, scegliete **Add from GitHub** e selezionate le cartelle `src/`, `test/` e `uml/` e i file della radice.
3. Allegate `revisione-comandi.txt` e il PDF della relazione. `REVISIONE.md` è già tra i file della radice.
4. Scrivete:
   > Segui le istruzioni di REVISIONE.md. Lavoriamo un'area alla volta, cominciando dai comandi: l'output è in revisione-comandi.txt.

**Claude Code**, se lo usate: aprite il terminale nella cartella del repository, avviate `claude` e scrivete «Segui le istruzioni di REVISIONE.md». Esegue i comandi da solo, dopo la vostra conferma.

## Durante la revisione

- **Un'area alla volta**: comandi, struttura, codice e test, commenti, relazione, Git. Una richiesta unica su tutto il progetto dà risposte generiche.
- **Chiedete il perché.** Se una segnalazione non vi è chiara, chiedete di spiegarla, di indicare la riga precisa o il criterio delle slide a cui si riferisce.
- **Contestate.** Se pensate che una segnalazione sia sbagliata, ditelo e spiegate perché: è un buon esercizio per l'orale.
- **Se l'assistente comincia a riscrivere il codice**, ricordategli il suo ruolo: «Sei un revisore: segui REVISIONE.md e non scrivere codice».
- **Due revisioni possono dare risultati diversi.** È normale. Concentratevi sui problemi che tornano.

## La verifica di comprensione

Alla fine l'assistente propone a ogni componente da tre a cinque domande sul progetto: sulle parti che ha scritto, su quelle degli altri e sui problemi trovati.

- **Ognuno la fa da solo**, in una sessione sua, senza l'aiuto degli altri e senza guardare il codice prima di rispondere.
- **Annotate gli argomenti** su cui avete esitato: sono quelli da ripassare prima dell'orale.
- **Ripetetela** dopo qualche giorno, chiedendo domande diverse.

All'orale ognuno deve conoscere tutto il progetto, anche le parti scritte dagli altri: questa è la parte della revisione che vi prepara di più.

## Dopo la revisione

1. **Correggete voi**, partendo da «blocca la consegna», poi «importante». Ogni modifica in un commit con un messaggio chiaro, con codice, commenti e test insieme.
2. **Ricontrollate**: `make`, `make test` e `make doc` da un clone pulito.
3. **Dichiarate la revisione** nella tabella 7.1 della relazione:

   | Che cosa | Versione o fonte | Per quali parti | Chi |
   |---|---|---|---|
   | nome dello strumento, con `REVISIONE.md` | nome e versione esatti | revisione prima della consegna: codice, commenti, relazione | chi lo ha usato |

   Se la revisione ha portato a modifiche importanti, raccontatele anche in una scheda della sezione 7.2. Se avete chiesto all'assistente di scrivere codice, test o parti della relazione, anche quello va dichiarato.

## Problemi frequenti

| Problema | Che cosa fare |
|---|---|
| L'assistente non vede il repository privato | Collegate il vostro account GitHub all'assistente e dategli accesso al repository; altrimenti caricate i file o la cartella |
| Il progetto è troppo grande per una chat | Procedete per aree e allegate solo i file di quell'area |
| L'assistente non legge il PDF della relazione | Provate con un altro assistente, o esportate la relazione anche in testo |
| L'assistente dà un voto o dice «il progetto è buono» | Ignoratelo: non è previsto e non ha valore. Ricordategli di seguire REVISIONE.md |
| Le segnalazioni sembrano generiche | Chiedete il file e la riga precisi; se non li indica, la segnalazione non è utile |
