# C-Programmierung – Projekte & Übungen

Eine Sammlung kleiner Konsolenanwendungen in C, die ich im Rahmen meines Informatikstudiums (1. Semester) sowie zur Vertiefung meiner Programmierkenntnisse entwickelt habe.

## Enthaltene Programme

* **`spielbrett.c`** – Konsolenbasierte Spielfeld-Steuerung mit Bewegung in vier Richtungen (`r`, `l`, `o`, `u`), Grenzprüfung (`bool`) und Koordinaten-Manipulation über Pointer.
* **`brutto_netto_conv.c`** – Rechner zur Umrechnung zwischen Brutto- und Nettobeträgen.
* **`waehrungsrechner.c`** – Währungsrechner für verschiedene Umrechnungskurse auf der Konsole.
* **`flaecheninhalt.c`** – Berechnung von Flächeninhalten geometrischer Formen.

## Verwendete Konzepte & Tools
* **Sprache:** C 
* **Compiler:** GCC / Clang
* **Konzepte:** Pointer, Funktionen, Kontrollstrukturen (`switch-case`, Schleifen), Ein-/Ausgabe (`stdio.h`), boolesche Logik (`stdbool.h`)

## Kompilieren & Ausführen
gcc -Wall spielbrett.c -o spielbrett

./spielbrett
