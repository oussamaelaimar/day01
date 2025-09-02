#include <stdio.h>

int main(){
    float number1, number2, number3, average;

    printf("Entrez le premier nombre: ");
    scanf("%d", &number1);

    printf("Entrez le deuxième nombre: ");
    scanf("%d", &number2);

    printf("Entrez le troisième nombre: ");
    scanf("%d", &number3);

    average = (number1 + number2 + number3) / 3;
    printf("La moyenne de %d, %d et %d est %d\n", number1, number2, number3, average);

    return 0;

}