#include <stdio.h>

int main(void){
//Währung
    float EUR;
    float USD;
    float JPY;
    float GBP;
    int auswahl;

    //Eingabe des EUR
    printf("Geben Sie bitte einen Geldbetrag in Euro (EUR) ein:\n");
    scanf("%f", &EUR);

    //Frage der Geldwechslung
    printf("In welche Währung soll der Geldbetrag umgerechnet werden?:\n");
    printf("1: US Dollar (USD)\n");
    printf("2: Japanische Yen (JPY)\n");
    printf("3: Britische Pfund (GBP)\n");
    scanf("%d", & auswahl);

    switch(auswahl){
        case 1:
            USD = EUR * 1.11;
            printf("In der ausgewählten Währung lautet der Geldbetrag:%.2f", USD);
            break;

        case 2:
            JPY = EUR * 177.03;
            printf("In der ausgewählten Währung lautet der Geldbetrag:%.2f", JPY);
            break;

        case 3:
            GBP = EUR * 0.84;
            printf("In der ausgewählten Währung lautet der Geldbetrag:%.2f", GBP);
            break;

    } 
    

    
    return 0;
}
