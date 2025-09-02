#include <stdio.h>

int main(){

    int number;
    int charNumber=0;

    printf("entrer un entier positif nombre: ");
    scanf("%d", &number);

    int n = number;

    do{
        charNumber++;
        n/=10;
    }while(n != 0);

    printf("le nombre de chiffres dans le chifre %d est %d ",number ,charNumber);

    return 0;
}