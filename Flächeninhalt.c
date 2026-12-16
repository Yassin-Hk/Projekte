#include <stdio.h>

int main(){ 

    int hoehe;
    int breite;

    printf("Wie ist die hoehe?\n");
    scanf("%d", &hoehe);

    printf("Wie ist die Länge?\n");
    scanf("%d", &breite);

    int fläche;
    fläche = hoehe * breite;

   printf("%d * %d = %d\nDas ist deine Fäche", hoehe, breite, fläche);

}

