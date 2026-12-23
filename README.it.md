<div align="center">

# 🎄 ESP32 ELECTRONIC CHRISTMAS TREE

### Cosa succede quando un ESP32 incontra il Natale?

Un quadro natalizio che prende vita grazie a 15 LED programmabili.

[![Italiano](https://img.shields.io/badge/Italiano-README-009246?style=for-the-badge)](./README.it.md)
[![English](https://img.shields.io/badge/English-README-1D4ED8?style=for-the-badge)](./README.md)

![Version: 1.0](https://img.shields.io/badge/Version-1.0-B91C1C?style=for-the-badge) ![Board: ESP32 DEVKIT V1](https://img.shields.io/badge/Board-ESP32%20DEVKIT%20V1-E7352C?style=for-the-badge&logo=espressif&logoColor=white) ![Arduino IDE: 2.3.11](https://img.shields.io/badge/Arduino%20IDE-2.3.11-00979D?style=for-the-badge&logo=arduino&logoColor=white) ![Language: Arduino C++](https://img.shields.io/badge/Language-Arduino%20C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)

![LED: 15](https://img.shields.io/badge/LED-15-15803D?style=for-the-badge) ![GPIO: 15](https://img.shields.io/badge/GPIO-15-8B5CF6?style=for-the-badge) ![Funzioni: 26](https://img.shields.io/badge/Funzioni-26-D97706?style=for-the-badge) ![USB: 5 V](https://img.shields.io/badge/USB-5%20V-0369A1?style=for-the-badge)

<img src="https://raw.githubusercontent.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree/refs/heads/main/ELECTRONICS/TREE%20COORDINATES.png" alt="Coordinate originali dei LED" width="500">

**Progetto di Leonardo Pumo** · [Il Favoloso Mondo di Leo](https://ilfavolosomondodileo.wordpress.com/) · [GitHub](https://github.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree)

</div>

## 📑 Indice

- [🎄 Panoramica del progetto](#panoramica)
- [🧰 Occorrente e costi](#occorrente)
- [⚡ Fili, resistenze e alimentazione](#alimentazione)
- [🪵 Preparazione del pannello](#pannello)
- [🔧 Preparazione dei LED](#led)
- [🔌 Collegamenti e coordinate](#gpio)
- [🪛 Fissaggio e base d’appoggio](#montaggio)
- [💻 Installazione e caricamento dello sketch](#installazione)
- [🧠 Come funziona lo sketch](#architettura)
- [📖 Le 26 funzioni disponibili](#funzioni)
- [🎛️ Modificare MY CHRISTMAS TREE](#personalizzazione)
- [✨ Creare un programma da zero](#nuovo)
- [🎁 Esempi di giochi di luce](#esempi)
- [🩺 Verifica e risoluzione dei problemi](#problemi)
- [🚀 Possibili miglioramenti e alimentazione portatile](#futuro)
- [🤝 Condividi il tuo albero](#community)

---

<a id="panoramica"></a>

## 🎄 Panoramica del progetto

Il profumo di caldarroste, le luminarie e l’atmosfera del Natale hanno ispirato questo progetto. L’idea di Leonardo Pumo è trasformare un’illustrazione fatta su misura in un quadro luminoso, evitando il classico alberello elettronico da circuito stampato.

Il progetto utilizza un pannello di legno in formato A4 con una stampa natalizia incollata sulla superficie. Nei fori del pannello vengono inseriti **7 LED rossi, 7 LED verdi e 1 LED giallo**, che rappresenta la stella. L’ESP32 DEVKIT V1 gestisce ciascun LED tramite un GPIO dedicato.

Puoi scegliere un’illustrazione verticale dell’albero oppure un paesaggio natalizio orizzontale, ad esempio per simulare le luci di una casa. Puoi usare un’immagine ad alta risoluzione, a colori o in bianco e nero. Se cambi numero, posizione o colore dei LED, tieni presente che le funzioni dello sketch originale sono costruite per la disposizione descritta in questo manuale.

![LED: 7 rossi](https://img.shields.io/badge/LED-7%20rossi-DC2626?style=for-the-badge) ![LED: 7 verdi](https://img.shields.io/badge/LED-7%20verdi-16A34A?style=for-the-badge) ![LED: 1 stella gialla](https://img.shields.io/badge/LED-1%20stella%20gialla-EAB308?style=for-the-badge)

```mermaid
flowchart LR
    A["USB 5 V"] --> B["ESP32 DEVKIT V1"]
    B --> C["15 GPIO digitali"]
    C --> D["15 resistenze"]
    D --> E["15 LED"]
    E --> F["GND comune"]
    classDef green fill:#166534,color:#fff,stroke:#15803d
    classDef red fill:#b91c1c,color:#fff,stroke:#ef4444
    class B,C green
    class D,E red
```

---

<a id="occorrente"></a>

## 🧰 Occorrente e costi

### Materiale per la struttura

| Quantità | Componente | Prezzo indicato |
| --- | --- | --- |
| 1 | Pannello di legno 210 × 297 mm, spessore 7 mm | € 3,09 |
| 1 | Stampa natalizia A4 | € 2,00 |
| 4 | Distanziali esagonali femmina-femmina M2, lunghezza 10 mm | — |
| 4 | Viti M2 | — |
| 30 | Guaina termorestringente da 3 cm, Ø 2 mm | — |
| 1 | Guaina termorestringente da 4 cm, Ø 10 mm | — |
| 1 | Colla vinilica 250 g | — |
| 1 | Colla stick | — |
| 1 | Stuzzicadenti | — |
| 2 | Pezzi di legno per la base d’appoggio | — |

### Componenti elettronici

| Quantità | Componente | Prezzo indicato |
| --- | --- | --- |
| 1 | ESP32 DEVKIT V1 | € 7,66 |
| 1 | ⭐ LED giallo 5 mm | — |
| 7 | 🟢 LED verdi 5 mm | — |
| 7 | 🔴 LED rossi 5 mm | — |
| 15 | Resistenze 330 Ω (360 Ω nel prototipo) | — |
| 5 m | Filo nero 26 AWG | — |
| 15 | Fili Dupont femmina-maschio rossi da 20 cm | — |
| 1 | Filo Dupont femmina-maschio nero da 20 cm | — |
| 1 | Alimentatore USB 5 V 500 mA o superiore | — |

I prezzi sono quelli indicati dall’autore per tre componenti, non un preventivo completo: il loro subtotale è **12,75 €**. Il costo effettivo dipende anche dai materiali già disponibili. Il pannello originale è una tavola lamellare in abete ARTENS, circa 21 × 30 cm, spessore 7 mm.

**Attrezzatura:** trapano, punte da 5 e 6 mm e punte per i fissaggi scelti, saldatore, stagno, tronchesi, spelafili, carta vetrata, aspirapolvere, fascette, matita, righello, alimentatore da banco per il test dei LED, asciugacapelli o pistola ad aria calda.

---

<a id="alimentazione"></a>

## ⚡ Fili, resistenze e alimentazione

### Fili elettrici

I colori dei fili Dupont sono indicativi: è indispensabile avere un connettore femmina per collegarli ai pin della scheda senza saldare direttamente sull’ESP32, così da poterlo riutilizzare. Il filo rosso identifica il collegamento al GPIO attraverso la resistenza; il filo nero identifica la massa. I fili flessibili da 26 AWG sono preferibili ai conduttori rigidi di molti cavi Ethernet.

### Resistenze

Adotta una resistenza in serie **per ciascuno dei 15 LED**. Il valore proposto è 330 Ω; Leonardo ha utilizzato 360 Ω. Un valore maggiore produce una luce più tenue; prima del montaggio verifica la luminosità e i limiti elettrici dei componenti con una prova a 3,3 V.

### Alimentazione

L’alimentazione arriva alla scheda attraverso USB: 5 V, 500 mA o superiore, come previsto dall’autore. Un power bank permette il funzionamento portatile. Evita cortocircuiti e scollega sempre l’alimentazione durante il cablaggio: i GPIO non sono ingressi di alimentazione a 5 V.

![R: 330 Ω](https://img.shields.io/badge/R-330%20%CE%A9-EA580C?style=for-the-badge) ![R: 360 Ω](https://img.shields.io/badge/R-360%20%CE%A9-2563EB?style=for-the-badge) ![Test LED: 3.3 V](https://img.shields.io/badge/Test%20LED-3.3%20V-15803D?style=for-the-badge) ![USB: 5 V / 500 mA+](https://img.shields.io/badge/USB-5%20V%20%2F%20500%20mA%2B-0369A1?style=for-the-badge)

| Valore | Codice colori (prime tre bande) |
| --- | --- |
| 330 Ω | 🟠 🟠 🟤 |
| 360 Ω | 🟠 🔵 🟤 |

---

<a id="pannello"></a>

## 🪵 Preparazione del pannello

### 1 · Preparare e incollare la stampa

1. Scegli un’illustrazione natalizia verticale ad alta risoluzione.
2. Stampala in formato A4, preferibilmente su cartoncino bianco lucido, senza margini se possibile. In alternativa sfrutta i margini come cornice.
3. Applica la colla stick sul retro della stampa e sul pannello, curando bordi e angoli.
4. Applica un peso uniforme per circa 24 ore.

### 2 · Forare il pannello

1. Segna la posizione dei 15 LED secondo la griglia. Puoi allineare le cinque file oppure spostare leggermente i fori per rispettare gli elementi decorativi della stampa, mantenendo le coordinate logiche.
2. Pratica i fori passanti con una punta da legno da 5 mm. Un trapano a colonna aiuta a ottenere fori perpendicolari.
3. Elimina le schegge sul retro con carta vetrata; aspira delicatamente la segatura e pulisci i fori con uno stuzzicadenti.
4. Facoltativamente, dal retro, allarga ogni foro con una punta da 6 mm a profondità parziale (indicativamente 5 mm) se desideri far sporgere maggiormente il LED. Prova prima un solo foro, aumentando la profondità di 1–2 mm e verificando il risultato. Non attraversare il pannello con la punta da 6 mm.

Blocca il pezzo e usa occhiali protettivi durante la foratura.

```mermaid
flowchart LR
    A["Stampa A4"] --> B["Incolla"]
    B --> C["Peso per 24 ore"]
    C --> D["15 fori Ø 5 mm"]
    D --> E["Levigatura e pulizia"]
    E --> F["Inserimento LED"]
    style A fill:#b91c1c,color:#fff
    style F fill:#166534,color:#fff
```

---

<a id="led"></a>

## 🔧 Preparazione dei LED

### Polarità e saldatura

Il reoforo lungo del LED non ancora tagliato identifica l’anodo (+); quello corto identifica il catodo (−). Verifica la polarità prima di accorciare i reofori.

1. Accorcia l’anodo del LED e un reoforo della resistenza.
2. Salda la resistenza all’anodo.
3. Taglia il connettore maschio del filo Dupont rosso, spella e stagna l’estremità libera; conserva il connettore femmina.
4. Inserisci una guaina termorestringente lunga 3 cm sul filo rosso, poi saldalo al reoforo libero della resistenza.
5. Prepara 15 spezzoni neri da 20 cm di filo 26 AWG. Spella, stagna e salda uno spezzone al catodo di ciascun LED.
6. Verifica le saldature e prova ciascun LED con l’alimentatore da banco a 3,3 V, lasciando la resistenza in serie.
7. Applica le restanti 15 guaine sui catodi, posiziona le guaine su tutte le giunzioni e restringile, isolando completamente i reofori.

Ripeti il lavoro per tutti i LED. Puoi suddividere le operazioni in gruppi per velocizzare l’assemblaggio. Salda in un ambiente ben ventilato.

### Massa comune

Spella circa 1 cm dall’estremità libera dei 15 fili neri, uniscili al filo nero con connettore Dupont femmina e salda il collegamento comune. Proteggi la giunzione con una guaina lunga 4 cm e di diametro 1 cm. Il connettore femmina finale andrà collegato a **GND** sull’ESP32.

```mermaid
flowchart LR
    A["GPIO"] --> B["330 Ω / 360 Ω"]
    B --> C["Anodo (+)"]
    C --> D["LED"]
    D --> E["Catodo (-)"]
    E --> F["GND"]
    style A fill:#b91c1c,color:#fff
    style D fill:#16a34a,color:#fff
    style F fill:#111827,color:#fff
```

---

<a id="gpio"></a>

## 🔌 Collegamenti e coordinate

Ogni LED è identificato da `led_riga_colonna`. Ad esempio, `led_1_5` è la stella, alla riga 1, colonna 5, collegata a GPIO 32. Le righe sono numerate da 1 (cima) a 5 (base); le colonne da 1 a 9. Il numero GPIO non coincide necessariamente con la posizione fisica del pin sul connettore della scheda.

<p align="center"><img src="https://raw.githubusercontent.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree/refs/heads/main/ELECTRONICS/TREE%20COORDINATES.png" width="430" alt="Mappa originale delle coordinate"></p>

### Mappa visuale GPIO
Il numero in ogni cella indica il GPIO; il colore identifica il LED.

| Riga / Colonna | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 1 | · | · | · | · | ⭐ **32** | · | · | · | · |
| 2 | · | · | · | 🔴 **25** | · | 🔴 **33** | · | · | · |
| 3 | · | · | 🟢 **14** | · | 🔴 **27** | · | 🟢 **26** | · | · |
| 4 | · | 🔴 **17** | · | 🟢 **16** | · | 🟢 **4** | · | 🔴 **13** | · |
| 5 | 🟢 **23** | · | 🔴 **22** | · | 🟢 **21** | · | 🔴 **19** | · | 🟢 **18** |

### Tabella dei collegamenti, dalla fila 5 alla fila 1

| Fila | Colonna | Colore | GPIO | Nome nello sketch |
| --- | --- | --- | --- | --- |
| 5 | 1 | 🟢 Verde | 23 | `led_5_1` |
| 5 | 3 | 🔴 Rosso | 22 | `led_5_3` |
| 5 | 5 | 🟢 Verde | 21 | `led_5_5` |
| 5 | 7 | 🔴 Rosso | 19 | `led_5_7` |
| 5 | 9 | 🟢 Verde | 18 | `led_5_9` |
| 4 | 2 | 🔴 Rosso | 17 | `led_4_2` |
| 4 | 4 | 🟢 Verde | 16 | `led_4_4` |
| 4 | 6 | 🟢 Verde | 4 | `led_4_6` |
| 4 | 8 | 🔴 Rosso | 13 | `led_4_8` |
| 3 | 3 | 🟢 Verde | 14 | `led_3_3` |
| 3 | 5 | 🔴 Rosso | 27 | `led_3_5` |
| 3 | 7 | 🟢 Verde | 26 | `led_3_7` |
| 2 | 4 | 🔴 Rosso | 25 | `led_2_4` |
| 2 | 6 | 🔴 Rosso | 33 | `led_2_6` |
| 1 | 5 | ⭐ Giallo | 32 | `led_1_5` |

Con la scheda scollegata, collega il filo nero comune a un pin GND e tutti i 15 fili rossi ai rispettivi GPIO della tabella, ciascuno attraverso la propria resistenza. Inserisci i LED nei fori rispettando riga e colonna. Etichetta entrambe le estremità dei fili (ad esempio GPIO 4 / LED 4-6) e raccogli il cablaggio con fascette, prima per fila e poi in un fascio unico.

> [!IMPORTANT]
> **Sinistra e destra si riferiscono all’albero stesso, non a chi lo guarda.** La sinistra dell’albero corrisponde alla colonna 9, la sua destra alla colonna 1. Osservando frontalmente l’illustrazione, il riferimento è speculare.

![LEFT → RIGHT: 9 → 1](https://img.shields.io/badge/LEFT%20%E2%86%92%20RIGHT-9%20%E2%86%92%201-166534?style=for-the-badge) ![RIGHT → LEFT: 1 → 9](https://img.shields.io/badge/RIGHT%20%E2%86%92%20LEFT-1%20%E2%86%92%209-B91C1C?style=for-the-badge)

```mermaid
flowchart LR
    A["1 · Destra dell'albero"] <--> B["5 · Centro"] <--> C["9 · Sinistra dell'albero"]
    style A fill:#b91c1c,color:#fff
    style B fill:#b45309,color:#fff
    style C fill:#166534,color:#fff
```

---

<a id="montaggio"></a>

## 🪛 Fissaggio e base d’appoggio

### Fissare l’ESP32

Posiziona la scheda sul retro, con il connettore USB-C facilmente accessibile. Allineala con un pezzo di legno e segna a matita i quattro fori di fissaggio. L’obiettivo è evitare fori passanti visibili sulla parte anteriore del pannello.

| Soluzione | Indicazioni del progetto |
| --- | --- |
| Distanziali esagonali maschio-femmina M2 | Fori guida da 1,8 mm, profondità pari alla filettatura compatibilmente con il pannello; quattro viti M2 per fissare la scheda. |
| Distanziali esagonali femmina-femmina M2 | Fori da circa 3 mm di diametro per alloggiare i distanziali da 10 mm; quattro viti M2 o altri distanziali maschio-femmina. |
| Inserti filettati per legno M2 | Fori da circa 3 mm nel progetto originale; inserire gli inserti adatti, avvitare i distanziali maschio-femmina M2 e fissare la scheda con quattro viti. |

Verifica le misure e la profondità in base ai componenti scelti e allo spessore effettivo del pannello.

### Costruire la base d’appoggio

Levigare due pezzi di legno uguali, incollarli con colla vinilica e lasciarli sotto un peso per circa otto ore. Levigare il supporto risultante, contrassegnare il centro del pannello a 10,5 cm e quello della base da 14,7 cm a 7,35 cm. Allineare i due centri, incollare la base sul retro e lasciare sotto un peso per circa un giorno.

**Distanza da ogni bordo:** (21 − 14,7) / 2 = **3,15 cm**.

```mermaid
flowchart LR
    A["3.15 cm"] --- B["14.7 cm"] --- C["3.15 cm"]
    style B fill:#166534,color:#fff
    style A fill:#854d0e,color:#fff
    style C fill:#854d0e,color:#fff
```

---

<a id="installazione"></a>

## 💻 Installazione e caricamento dello sketch

1. Apri il [repository del progetto](https://github.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree) e scarica il materiale tramite **Code → Download ZIP** oppure recupera lo sketch `.ino`.
2. Installa Arduino IDE 2.3.11 (versione indicata nel progetto).
3. Se non hai già installato il supporto ESP32, apri il Gestore schede, configura il core ESP32 di Espressif e installalo. Consulta la [documentazione Arduino-ESP32](https://docs.espressif.com/projects/arduino-esp32/en/latest/) per la configurazione.
4. Collega l’ESP32 con un cavo USB dati adatto alla scheda (USB-C nel prototipo).
5. Seleziona in Arduino IDE la scheda corrispondente al tuo ESP32 DEVKIT V1 e la porta seriale corretta.
6. Apri lo sketch, premi **Verifica** per compilare e **Carica** per programmare il microcontrollore.

L’effetto luminoso viene eseguito automaticamente quando la scheda viene alimentata. Puoi scollegare il computer e utilizzare il caricatore USB o il power bank.

```mermaid
flowchart LR
    A["Scarica sketch"] --> B["Apri Arduino IDE"]
    B --> C["Scheda + porta"]
    C --> D["Verifica"]
    D --> E["Carica"]
    E --> F["Albero in funzione"]
    style F fill:#166534,color:#fff
```

---

<a id="architettura"></a>

## 🧠 Come funziona lo sketch

Lo sketch è scritto in Arduino C++. È composto da quattro blocchi: dichiarazioni dei GPIO, `setup()`, 26 funzioni di supporto e `loop()`, identificato dal commento **MY CHRISTMAS TREE**. Non richiede librerie aggiuntive per gli effetti descritti.

### Dichiarazioni originali dei 15 LED

```cpp
const int led_5_1 = 23;
const int led_5_3 = 22;
const int led_5_5 = 21;
const int led_5_7 = 19;
const int led_5_9 = 18;

const int led_4_2 = 17;
const int led_4_4 = 16;
const int led_4_6 = 4;
const int led_4_8 = 13;

const int led_3_3 = 14;
const int led_3_5 = 27;
const int led_3_7 = 26;

const int led_2_4 = 25;
const int led_2_6 = 33;

const int led_1_5 = 32;
```

### Inizializzazione

All’accensione o al reset `setup()` configura ogni GPIO come uscita e spegne tutti i LED.

```cpp
void setup() {
  pinMode(led_5_1, OUTPUT);
  pinMode(led_5_3, OUTPUT);
  pinMode(led_5_5, OUTPUT);
  pinMode(led_5_7, OUTPUT);
  pinMode(led_5_9, OUTPUT);
  pinMode(led_4_2, OUTPUT);
  pinMode(led_4_4, OUTPUT);
  pinMode(led_4_6, OUTPUT);
  pinMode(led_4_8, OUTPUT);
  pinMode(led_3_3, OUTPUT);
  pinMode(led_3_5, OUTPUT);
  pinMode(led_3_7, OUTPUT);
  pinMode(led_2_4, OUTPUT);
  pinMode(led_2_6, OUTPUT);
  pinMode(led_1_5, OUTPUT);

  turn_off_all_leds(0);
}
```

### Funzioni e ciclo principale

`digitalWrite(pin, HIGH)` accende il LED; `digitalWrite(pin, LOW)` lo spegne. `delay(ms)` sospende l’esecuzione della sequenza per il tempo richiesto. `digitalRead(pin)` viene usato da `toggle_led()` per leggere lo stato e invertirlo.

Le funzioni riuniscono queste operazioni in effetti riutilizzabili. Le chiamate in `loop()` vengono eseguite una alla volta dall’alto in basso. Poiché gli effetti usano `delay()`, una funzione termina prima che inizi quella successiva. Finita l’ultima istruzione, `loop()` riparte automaticamente.

```mermaid
flowchart TD
    A["Accensione / reset"] --> B["setup()"]
    B --> C["GPIO OUTPUT + tutti spenti"]
    C --> D["loop(): MY CHRISTMAS TREE"]
    D --> E["Esegui il primo effetto"]
    E --> F["Esegui gli effetti successivi"]
    F --> G["Fine della sequenza"]
    G --> D
    style B fill:#166534,color:#fff
    style D fill:#b91c1c,color:#fff
```

---

<a id="funzioni"></a>

## 📖 Le 26 funzioni disponibili

### Parametri

Le funzioni hanno nomi in inglese. Mantieni sempre la sintassi originale.

| Parametro | Significato | Esempio |
| --- | --- | --- |
| `pin` | GPIO associato al LED, identificato dalla costante delle coordinate | `led_1_5` |
| `row` | Riga da 1 a 5 | `3` |
| `column` | Colonna da 1 a 9 | `5` |
| `ms` | Durata di una fase o di una pausa in millisecondi | `250` |
| `times` | Numero di ripetizioni dell’effetto | `3` |

Un secondo equivale a 1000 ms. Per un lampeggio semplice, il LED resta acceso per `ms` e spento per `ms`, quindi il ciclo dura circa `2 × ms`. Nelle funzioni di movimento `times` indica il numero di passaggi completi, non il numero di lampeggi di ogni singola posizione. Usa valori non negativi per `ms` e valori positivi per `times`.

```mermaid
flowchart LR
    A["HIGH · 250 ms"] --> B["LOW · 250 ms"]
    B --> C["HIGH · 250 ms"]
    C --> D["LOW · 250 ms"]
    style A fill:#16a34a,color:#fff
    style B fill:#374151,color:#fff
    style C fill:#16a34a,color:#fff
    style D fill:#374151,color:#fff
```

Esempio: `blink_led(led_1_5, 250, 2);` dura circa un secondo. I simboli ⭐ 🔴 🟢 nelle tabelle indicano i gruppi che la funzione può controllare, non che siano necessariamente tutti accesi contemporaneamente. ⚫ indica spegnimento.

### 🔌 Funzioni di base

![BASE: 8 funzioni](https://img.shields.io/badge/BASE-8%20funzioni-0369A1?style=for-the-badge)

| N° | Firma della funzione | LED | Descrizione | Esempio |
| --- | --- | --- | --- | --- |
| 01 | `test_leds(ms)` | ⭐ 🔴 🟢 | Prova tutti i LED uno alla volta, dalla fila 5 alla fila 1. | `test_leds(1000);` |
| 02 | `led_on(pin)` | ⭐ 🔴 🟢 | Accende il LED selezionato e lo mantiene acceso. | `led_on(led_1_5);` |
| 03 | `led_off(pin)` | ⭐ 🔴 🟢 | Spegne il LED selezionato. | `led_off(led_1_5);` |
| 04 | `blink_led(pin, ms, times)` | ⭐ 🔴 🟢 | Fa lampeggiare un singolo LED. | `blink_led(led_1_5, 250, 10);` |
| 05 | `toggle_led(pin)` | ⭐ 🔴 🟢 | Inverte lo stato del LED selezionato. | `toggle_led(led_1_5);` |
| 06 | `blink_row(row, ms, times)` | ⭐ 🔴 🟢 | Fa lampeggiare tutti i LED della riga scelta. | `blink_row(3, 250, 3);` |
| 07 | `blink_column(column, ms, times)` | ⭐ 🔴 🟢 | Fa lampeggiare tutti i LED della colonna scelta. | `blink_column(5, 250, 3);` |
| 08 | `turn_off_all_leds(ms)` | ⚫ ⚫ ⚫ | Spegne tutti i LED e attende ms millisecondi. | `turn_off_all_leds(1000);` |

### 🎨 Funzioni dedicate ai colori

![COLOR: 7 funzioni](https://img.shields.io/badge/COLOR-7%20funzioni-B91C1C?style=for-the-badge)

| N° | Firma della funzione | LED | Descrizione | Esempio |
| --- | --- | --- | --- | --- |
| 09 | `blink_star(ms, times)` | ⭐ | Fa lampeggiare esclusivamente la stella. | `blink_star(250, 3);` |
| 10 | `blink_red_leds(ms, times)` | 🔴 | Fa lampeggiare i sette LED rossi. | `blink_red_leds(250, 3);` |
| 11 | `blink_green_leds(ms, times)` | 🟢 | Fa lampeggiare i sette LED verdi. | `blink_green_leds(250, 3);` |
| 12 | `blink_tree_leds(ms, times)` | 🔴 🟢 | Fa lampeggiare i 14 LED dell’albero, escludendo la stella. | `blink_tree_leds(250, 3);` |
| 13 | `alternate_red_green_leds(ms, times)` | 🔴 🟢 | Alterna il lampeggio di rossi e verdi, con pause aggiuntive. | `alternate_red_green_leds(250, 5);` |
| 14 | `blink_all_leds(ms, times)` | ⭐ 🔴 🟢 | Fa lampeggiare tutti i 15 LED, stella inclusa. | `blink_all_leds(250, 3);` |
| 15 | `toggle_all_leds(ms, times)` | ⭐ 🔴 🟢 | Inverte tutti gli stati, attende, li inverte di nuovo e attende. | `toggle_all_leds(250, 3);` |

### ↕️ Movimenti verticali

![VERTICAL: 4 funzioni](https://img.shields.io/badge/VERTICAL-4%20funzioni-166534?style=for-the-badge)

| N° | Firma della funzione | LED | Descrizione | Esempio |
| --- | --- | --- | --- | --- |
| 16 | `blink_rows_top_to_bottom(ms, times)` | ⭐ 🔴 🟢 | Scorre le righe 1 → 2 → 3 → 4 → 5. | `blink_rows_top_to_bottom(250, 1);` |
| 17 | `blink_rows_bottom_to_top(ms, times)` | ⭐ 🔴 🟢 | Scorre le righe 5 → 4 → 3 → 2 → 1. | `blink_rows_bottom_to_top(250, 1);` |
| 18 | `bounce_rows_top_to_bottom(ms, times)` | ⭐ 🔴 🟢 | Rimbalzo: 1 → 2 → 3 → 4 → 5 → 4 → 3 → 2. | `bounce_rows_top_to_bottom(250, 1);` |
| 19 | `bounce_rows_bottom_to_top(ms, times)` | ⭐ 🔴 🟢 | Rimbalzo: 5 → 4 → 3 → 2 → 1 → 2 → 3 → 4. | `bounce_rows_bottom_to_top(250, 1);` |

```mermaid
flowchart TD
    A["1 ⭐"] --> B["2 🔴 🔴"]
    B --> C["3 🟢 🔴 🟢"]
    C --> D["4 🔴 🟢 🟢 🔴"]
    D --> E["5 🟢 🔴 🟢 🔴 🟢"]
    style A fill:#b45309,color:#fff
    style E fill:#166534,color:#fff
```

### ↔️ Movimenti orizzontali

![HORIZONTAL: 4 funzioni](https://img.shields.io/badge/HORIZONTAL-4%20funzioni-7C3AED?style=for-the-badge)

**Convenzione originale:** `left_to_right` = 9 → 1; `right_to_left` = 1 → 9, sempre secondo il punto di vista dell’albero. Il rimbalzo orizzontale mantiene esattamente le sequenze implementate nello sketch.

| N° | Firma della funzione | LED | Descrizione | Esempio |
| --- | --- | --- | --- | --- |
| 20 | `blink_columns_left_to_right(ms, times)` | ⭐ 🔴 🟢 | Scorre dalla sinistra dell’albero alla sua destra: 9 → 1. | `blink_columns_left_to_right(250, 1);` |
| 21 | `blink_columns_right_to_left(ms, times)` | ⭐ 🔴 🟢 | Scorre dalla destra dell’albero alla sua sinistra: 1 → 9. | `blink_columns_right_to_left(250, 1);` |
| 22 | `bounce_columns_left_to_right(ms, times)` | ⭐ 🔴 🟢 | Rimbalzo 9 → 8 → … → 1 → 2 → … → 9. | `bounce_columns_left_to_right(250, 1);` |
| 23 | `bounce_columns_right_to_left(ms, times)` | ⭐ 🔴 🟢 | Rimbalzo 1 → 2 → … → 9 → 8 → … → 2. | `bounce_columns_right_to_left(250, 1);` |

### 🌟 Effetti speciali

![SPECIAL: 3 funzioni](https://img.shields.io/badge/SPECIAL-3%20funzioni-D97706?style=for-the-badge)

| N° | Firma della funzione | LED | Descrizione | Esempio |
| --- | --- | --- | --- | --- |
| 24 | `drop(ms, times)` | ⭐ 🔴 🟢 | Gocce di luce: i LED si accumulano dal basso verso l’alto, poi si spengono. | `drop(250, 1);` |
| 25 | `spiral(ms, times)` | ⭐ 🔴 🟢 | Accende i LED uno dopo l’altro dalla base alla cima, poi li spegne nello stesso ordine, con pause tra righe. | `spiral(150, 1);` |
| 26 | `diagonal_cascade(ms, times)` | ⭐ 🔴 🟢 | Percorre diagonali, accumula luci risalendo l’albero e spegne tutto alla fine. | `diagonal_cascade(500, 5);` |

```mermaid
flowchart LR
    A["drop · gocce"] --> B["Riempimento progressivo"] --> C["Tutti spenti"]
    D["spiral"] --> E["Accensione in successione"] --> F["Spegnimento in successione"]
    G["diagonal_cascade"] --> H["Diagonali e accumulo"] --> I["Tutti spenti"]
    style A fill:#166534,color:#fff
    style D fill:#b91c1c,color:#fff
    style G fill:#b45309,color:#fff
```

### Durate e comportamento da conoscere

- `test_leds(1000)` esegue 15 lampeggi da un secondo acceso e uno spento ciascuno; circa 30 secondi.
- `blink_row(3, 250, 3)` agisce sulla sola riga 3. La colonna 5 comprende la stella e i LED delle righe 3 e 5.
- `alternate_red_green_leds(ms, times)` esegue un lampeggio rosso, una pausa aggiuntiva, un lampeggio verde e un’altra pausa: circa `6 × ms × times`.
- Una scansione verticale completa comprende 5 lampeggi; una orizzontale ne comprende 9.
- `toggle_all_leds()` inverte tutti i LED due volte per ripetizione, ripristinando gli stati iniziali al termine. Non è sinonimo di `blink_all_leds()` quando i LED iniziano con stati diversi.
- Gli effetti speciali prevedono pause supplementari e accumuli di LED accesi.
- Le funzioni selettive non modificano i LED esterni al gruppo selezionato. Una stella accesa con `led_on(led_1_5)` resta accesa durante `blink_tree_leds()`, ad esempio. Usa `turn_off_all_leds(0);` quando desideri iniziare con tutti i LED spenti.

---

<a id="personalizzazione"></a>

## 🎛️ Modificare MY CHRISTMAS TREE

Apri il sorgente originale e cerca **MY CHRISTMAS TREE**, alla fine dello sketch. Mantieni le dichiarazioni dei GPIO, `setup()` e le 26 funzioni. Modifica soltanto le istruzioni contenute tra le parentesi graffe di `void loop()`.

### Programma originale (invariato)

```cpp
//  --------------------------------------------------
//  MY CHRISTMAS TREE
//  --------------------------------------------------

void loop() {

  blink_all_leds(250, 5);
  alternate_red_green_leds(125, 5);
  turn_off_all_leds(125);
  blink_rows_bottom_to_top(25, 10);
  blink_columns_right_to_left(25, 10);
  blink_rows_top_to_bottom(25, 10);
  blink_columns_left_to_right(25, 10);
  spiral(100, 1);
  blink_tree_leds(250, 3);

  for (int ms = 250; ms >= 25; ms -= 25) {

    blink_all_leds(ms, 1);

  }

  drop(125, 1);
  diagonal_cascade(125, 1);
  bounce_rows_bottom_to_top(25, 10);
  bounce_columns_right_to_left(25, 10);
  bounce_rows_top_to_bottom(25, 10);
  bounce_columns_left_to_right(25, 10);

}
```

### Leggere la sequenza originale

| Fase | Cosa succede |
| --- | --- |
| 1 | Lampeggiano tutti i LED per 5 volte, poi si alternano i colori rosso e verde. |
| 2 | Una pausa al buio di 125 ms separa gli effetti. |
| 3 | Dieci passaggi per ciascuna scansione: base-cima, destra-sinistra dell’albero, cima-base, sinistra-destra dell’albero. |
| 4 | Effetto `spiral`, poi lampeggio dei 14 LED senza stella. |
| 5 | Dieci lampeggi con ritardo progressivamente ridotto da 250 a 25 ms. |
| 6 | `drop`, poi `diagonal_cascade`. |
| 7 | Dieci ripetizioni di ciascuno dei quattro rimbalzi, poi la sequenza ricomincia. |

### Sostituire un effetto
Sostituisci ad esempio `blink_all_leds(250, 5);` con `blink_star(500, 3);`. La stella lampeggerà tre volte; gli effetti successivi rimarranno nello stesso ordine.

### Modificare la velocità e le ripetizioni

```cpp
blink_star(500, 3);  // 500 ms, 3 ripetizioni
blink_star(1000, 3); // più lento, stesso numero di ripetizioni
blink_star(500, 6);  // stessa velocità, più ripetizioni
```

### Inserire, rimuovere o riordinare istruzioni

```cpp
blink_red_leds(500, 2);
turn_off_all_leds(1000);
blink_green_leds(500, 2);
// blink_star(500, 2);
```

La funzione aggiunta al centro introduce una pausa al buio; il commento `//` disattiva temporaneamente l’ultima chiamata. Usa invece `delay(1000);` se desideri attendere un secondo senza alterare lo stato corrente dei LED.

### Velocità variabile con `for`

Il ciclo originale definisce `ms = 250`, ripete finché `ms >= 25`, sottrae 25 dopo ciascuna iterazione. La funzione viene quindi chiamata con 250, 225, 200, 175, 150, 125, 100, 75, 50 e 25 ms. Per ottenere un rallentamento puoi invertire il principio:

```cpp
for (int ms = 500; ms <= 1000; ms += 100) {
  blink_star(ms, 1);
}
```

### Scegliere i ritardi

| Ritardo | Indicazione dell’autore |
| --- | --- |
| 50 ms | Per movimenti laterali consecutivi |
| 250 ms | Attira l’attenzione, può disturbare |
| 500 ms | Un compromesso |
| 1000 ms | Lampeggio lento e rilassante |
| Luci fisse | Nessun lampeggio |

Per ambienti condivisi, preferisci luci fisse o cambiamenti lenti e interrompi gli effetti se provocano fastidio; il programma originale comprende anche sequenze molto rapide.

> [!TIP]
> Mantieni una copia dello sketch originale. Rispetta maiuscole/minuscole, ordine e numero dei parametri, punto e virgola e parentesi graffe. Non creare un secondo `loop()` nello stesso sketch. Dopo ogni modifica, salva, verifica e carica nuovamente il programma.

---

<a id="nuovo"></a>

## ✨ Creare un programma da zero

### Metodo A · Nuovo programma utilizzando le 26 funzioni

1. Salva una copia dello sketch.
2. Elimina solo le istruzioni dentro `void loop() {...}`, lasciando tutto il resto.
3. Decidi l’ordine, i tempi e le ripetizioni degli effetti.
4. Inserisci le nuove chiamate.
5. Verifica e carica il programma.

Per esempio, crea un programma che parte dalla stella, illumina i colori separatamente, scorre le righe e termina con una pausa.

```cpp
void loop() {
  turn_off_all_leds(0);
  blink_star(500, 2);
  blink_green_leds(500, 2);
  blink_red_leds(500, 2);
  blink_rows_bottom_to_top(500, 1);
  turn_off_all_leds(1000);
}
```

```mermaid
flowchart LR
    A["⭐ Stella"] --> B["🟢 Verdi"]
    B --> C["🔴 Rossi"]
    C --> D["Righe 5 → 1"]
    D --> E["Pausa"]
    E --> A
    style A fill:#b45309,color:#fff
    style B fill:#166534,color:#fff
    style C fill:#b91c1c,color:#fff
```

### Metodo B · Creare una nuova funzione personalizzata

Aggiungi una funzione prima di `void loop()`, all’esterno delle altre funzioni. Il seguente effetto tiene accesa la stella e fa lampeggiare i LED dell’albero; al termine spegne tutto. La nuova funzione è un esempio da aggiungere, non una sostituzione delle 26 originali.

```cpp
void shining_star(int ms, int times) {
  turn_off_all_leds(0);
  led_on(led_1_5);
  blink_tree_leds(ms, times);
  led_off(led_1_5);
  turn_off_all_leds(500);
}

void loop() {
  shining_star(500, 3);
}
```

### Metodo C · Creare uno sketch indipendente da zero

Se non vuoi riutilizzare le 26 funzioni, apri **File → Nuovo sketch** in Arduino IDE e salva con un nuovo nome. Il programma seguente è autonomo: contiene le dichiarazioni dei 15 GPIO, `setup()` e `loop()`, e non dipende dal sorgente originale. Mantiene identici GPIO e disposizione. Accende la stella, riempie gradualmente l’albero e spegne i LED in ordine inverso.

```cpp
// Standalone sketch - same hardware and GPIO mapping
const int tree_leds[] = {
  23, 22, 21, 19, 18, 17, 16, 4,
  13, 14, 27, 26, 25, 33, 32
};
const int count = sizeof(tree_leds) / sizeof(tree_leds[0]);
const int star = 32;

void setup() {
  for (int i = 0; i < count; i++) {
    pinMode(tree_leds[i], OUTPUT);
    digitalWrite(tree_leds[i], LOW);
  }
}

void loop() {
  // Keep the star on while the other lights fill the tree.
  digitalWrite(star, HIGH);
  for (int i = 0; i < count - 1; i++) {
    digitalWrite(tree_leds[i], HIGH);
    delay(500);
  }
  delay(3000);

  // Turn every light off in the reverse order.
  for (int i = count - 1; i >= 0; i--) {
    digitalWrite(tree_leds[i], LOW);
    delay(500);
  }
  delay(1000);
}
```

In questo esempio, l’array contiene i GPIO in ordine dalla fila 5 alla fila 1. `count` è il numero di elementi e `star` è il GPIO 32. `setup()` configura tutte le uscite una sola volta; `loop()` accende e spegne i LED ripetutamente. Cambiando `delay()` puoi cambiare i tempi. Questo sketch indipendente non implementa le 26 funzioni originali: per usarle torna al metodo A oppure copiale dal sorgente originale.

---

<a id="esempi"></a>

## 🎁 Esempi di giochi di luce

Sostituisci soltanto il `loop()` originale con **uno** degli esempi seguenti. Mantieni le 26 funzioni nel sorgente.

### ⭐ Stella fissa e colori
```cpp
void loop() {
  turn_off_all_leds(0);
  led_on(led_1_5);
  alternate_red_green_leds(700, 3);
  turn_off_all_leds(1000);
}
```

### 🟢 🔴 Alternanza lenta
```cpp
void loop() {
  turn_off_all_leds(0);
  alternate_red_green_leds(1000, 4);
  turn_off_all_leds(1000);
}
```

### ↕️ Rimbalzo verticale
```cpp
void loop() {
  turn_off_all_leds(0);
  bounce_rows_top_to_bottom(500, 2);
  bounce_rows_bottom_to_top(500, 2);
  turn_off_all_leds(1000);
}
```

### ↔️ Scansione orizzontale
```cpp
void loop() {
  turn_off_all_leds(0);
  blink_columns_left_to_right(500, 1);
  blink_columns_right_to_left(500, 1);
  turn_off_all_leds(1000);
}
```

### 🌟 Effetti speciali
```cpp
void loop() {
  turn_off_all_leds(0);
  drop(500, 1);
  spiral(500, 1);
  diagonal_cascade(500, 1);
  turn_off_all_leds(1000);
}
```

### 🎄 Luci tutte fisse
```cpp
void loop() {
  led_on(led_5_1); led_on(led_5_3); led_on(led_5_5);
  led_on(led_5_7); led_on(led_5_9);
  led_on(led_4_2); led_on(led_4_4); led_on(led_4_6);
  led_on(led_4_8);
  led_on(led_3_3); led_on(led_3_5); led_on(led_3_7);
  led_on(led_2_4); led_on(led_2_6); led_on(led_1_5);
  delay(1000);
}
```

---

<a id="problemi"></a>

## 🩺 Verifica e risoluzione dei problemi

### Test iniziale
Prima di alimentare, controlla il cablaggio, le resistenze individuali, la polarità e la massa comune. Per verificare la posizione e il funzionamento dei LED usa temporaneamente questo `loop()`:

```cpp
void loop() {
  turn_off_all_leds(0);
  test_leds(1000);
  turn_off_all_leds(2000);
}
```

La prova parte da `led_5_1`, percorre ogni fila in ordine crescente di colonna e termina con `led_1_5`. Confronta il risultato con la mappa GPIO.

| Problema | Controllo |
| --- | --- |
| Scheda non rilevata | Controlla il cavo dati, la porta e il driver USB-seriale. |
| Errore di compilazione | Verifica nome delle funzioni, parametri, parentesi, punto e virgola e assenza di un secondo loop(). |
| Caricamento non riuscito | Controlla la scheda e la porta selezionate. |
| Un LED non funziona | Controlla polarità, resistenza, saldature, GPIO e collegamento GND a scheda scollegata. |
| LED scambiati | Confronta il nome led_riga_colonna con la tabella e con le etichette dei fili. |
| Stella sempre accesa | Controlla lo stato lasciato da led_on() e gli effetti che escludono la stella. |
| Effetti si sovrappongono | Usa turn_off_all_leds(0) per ripartire da tutti spenti. |
| Scheda si riavvia | Scollega e controlla cablaggio, cortocircuiti e adeguatezza dell’alimentatore USB. |

---

<a id="futuro"></a>

## 🚀 Possibili miglioramenti e alimentazione portatile

L’autore propone queste evoluzioni per versioni successive, non ancora presenti nello sketch 1.0 descritto:

- Cavi più corti e cablaggio più compatto.
- LED già cablati con resistenza e guaina termorestringente.
- Sperimentazione con vernice conduttiva, nastro di rame e altri metodi di collegamento.
- Parametri aggiuntivi per far lampeggiare più volte ogni riga durante una scansione.
- Funzioni per tenere accese righe, colonne e gruppi di LED.
- Accelerazione o rallentamento progressivo degli effetti.
- Gestione della luminosità con PWM, fade-in e fade-out.

Per esempio, l’autore immagina una futura chiamata `blink_rows_top_to_bottom(250, 1, 25, 5);`, ma **nella versione attuale** la funzione accetta soltanto due parametri: `blink_rows_top_to_bottom(ms, times)`.

### Albero portatile

Collegando un power bank USB al connettore della scheda, puoi spostare il quadro senza dover usare un lungo cavo di alimentazione.

![Power: USB power bank](https://img.shields.io/badge/Power-USB%20power%20bank-166534?style=for-the-badge) ![PWM: Sviluppo futuro](https://img.shields.io/badge/PWM-Sviluppo%20futuro-D97706?style=for-the-badge)

---

<a id="community"></a>

## 🤝 Condividi il tuo albero

Hai replicato il progetto? Condividi una foto del tuo albero di Natale elettronico, un nuovo programma o una funzione personalizzata con Leonardo Pumo. Puoi utilizzare il repository GitHub o visitare il blog [Il Favoloso Mondo di Leo](https://ilfavolosomondodileo.wordpress.com/).

Per contribuire, indica il nome dell’effetto, il codice, una descrizione del risultato e le eventuali modifiche hardware. Le foto e i video del prototipo non sono incorporati qui perché i relativi file o collegamenti non sono stati forniti insieme al testo.

<div align="center">

**Costruisci il tuo albero con una persona a cui vuoi bene e crea un bellissimo ricordo.**

# Buon Natale! 🎄

![Autore: Leonardo Pumo](https://img.shields.io/badge/Autore-Leonardo%20Pumo-B91C1C?style=for-the-badge) [![GitHub](https://img.shields.io/badge/GitHub-Repository-181717?style=for-the-badge&logo=github)](https://github.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree) [![Blog](https://img.shields.io/badge/Blog-Il%20Favoloso%20Mondo%20di%20Leo-21759B?style=for-the-badge&logo=wordpress&logoColor=white)](https://ilfavolosomondodileo.wordpress.com/)

</div>
