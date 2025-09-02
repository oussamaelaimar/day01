#include <stdio.h>

int main()
{
  
    float distanceKm;
    float distanceYards;
    printf("Entrez la distance en kilomètres : ");
    scanf("%f",&distanceKm);
    
    distanceYards= distanceYards * 1093.61;
    
    printf("la distance en yards est %.2f: ", distanceYards);
    
    return 0;
}