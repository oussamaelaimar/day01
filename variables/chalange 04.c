#include <stdio.h>

int main() {
    
    float vitesseKm;
    float vitesseMs;

    printf("Entrez la vitesse en kilomètres par heure : ");
    scanf("%d", &vitesseKm);
    
    vitesseKm= vitesseMs * 0.27778;

    printf("la vitesse en mètres par seconde est %.2f: ", vitesseMs);

    return 0;
}