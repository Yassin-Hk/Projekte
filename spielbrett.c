#include <stdio.h>
#include <stdbool.h>


bool zug_zulaessig(int x, int y, char richtung, int n) {
    switch (richtung) {
        case 'r': return (x + 1 < n);
        case 'l': return (x - 1 >= 0);
        case 'o': return (y + 1 < n);
        case 'u': return (y - 1 >= 0);
        default:  return false;
    }
}


void zug_durchfuehren(int *x, int *y, char richtung) {
    switch (richtung) {
        case 'r':
            *x += 1;
            break;
        case 'l':
            *x -= 1;
            break;
        case 'o':
            *y += 1;
            break;
        case 'u':
            *y -= 1;
            break;
    }
}

int main(void) {
    int n, x, y;
    printf("Geben Sie die Größe des Spielbretts ein: ");
    scanf("%d", &n); 
    printf("Geben Sie die Startposition der Spielfigur an: ");
    scanf("%d %d", &x, &y);

    printf("Aktuelle Position: (%d, %d)\n", x, y);
    
    
    while (true) {
        char richtung;
        printf("Bitte eine Richtung eingeben (r, l, o, u), oder x zum Beenden: ");
        scanf(" %c", &richtung);
        
        if (richtung == 'x') {
            break;
        } else if (richtung != 'r' && richtung != 'l' && richtung != 'o' && richtung != 'u') {
            printf("Unbekannte Richtung!\n");
            continue;
        } 
        if (zug_zulaessig(x, y, richtung, n)) {
            zug_durchfuehren(&x, &y, richtung);
            printf("Aktuelle Position: (%d, %d)\n", x, y);
        } else {
            printf("Zug nicht zulässig! Spielfeldrand erreicht.\n");
        }
    }

    return 0;
}

