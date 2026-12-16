#include <stdio.h>

int main(){

    float Nettopreis;
    float Steuersatz;

    printf("Bitte geben sie einen Nettopreis an:");
    scanf("%f", &Nettopreis);

    printf("Bitte geben sie ein Steuersatz an:");
    scanf("%f", & Steuersatz);
    
    if(Steuersatz == 19){
        printf("Der Bruttopreis beträgt: %.2f Euro", Nettopreis * 1.19);
    }

    if(Steuersatz == 7){
        printf("Der Bruttopreis beträgt: %.2f Euro", Nettopreis * 1.07);




    } 
    

}
    
