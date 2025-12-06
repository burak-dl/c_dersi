#include<stdio.h>

int main() {

    char isim[50];
    float boy, kilo, vki;
    int i;

    for (i = 1; i <=5; i++) {

        printf("\n--- %d. Kişi ---\n", i);
        printf("Hosgeldiniz, isminizi, boyunuzu (cm) ve kilonuzu (kg) aralarinda bosluk birakar giriniz:\n");


        scanf("%s %f %f", isim, &boy, &kilo);

        
        float boyMetre = boy / 100.0;
        vki = kilo / (boyMetre * boyMetre);

        printf("Merhaba %s, kutlen: %.0f kg, boyun: %.0f cm, vkin: %.1f\n", isim, kilo, boy, vki);
    }

    printf("\ngulegule\n");

    return 0;
}