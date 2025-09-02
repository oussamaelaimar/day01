#include <stdio.h>

int main(){

    int number;

    printf("Veuillez entrer un nombre entier : ");
    scanf("%d", &number);

    if(number&1){
        printf("le nombre et Impaire");
    }else{
        printf("le nombre et paire");
    }
    return 0;
}