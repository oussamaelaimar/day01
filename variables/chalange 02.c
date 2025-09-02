#include <stdio.h>

int main()
{
  
    float tempC;
    float tempK;
    printf("Entrez la temperature en degres Celsius : ");
    scanf("%f",&tempC);
    
    tempK= tempC + 237.15;
    
    printf("La temperature en Kelvin est %.2f: ", tempK);
    
    return 0;
}

