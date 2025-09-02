#include <stdio.h>

int main(){

    float temp;

    printf("Entrez la temperature en degres Celsius : ");
    scanf("%f",&temp);

    if(temp < 0){
        printf("l'eau est à l'état solide.\n");
    }
    else if(temp >= 0 && temp < 100){
        printf("l'eau est à l'état liquide.\n");
    }
    else{
        printf("l'eau est à l'état gazeux.\n");
    }

    return 0;
    
}