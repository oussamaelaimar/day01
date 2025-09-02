#include <stdio.h>

int main(){

    float a, b, result;

    printf("Entrez le nombre a : ");
    scanf("%d", &a);

    printf("Entrez le nombre b : ");
    scanf("%d", &b);

    result = a + b;
    printf("Le résultat de %d + %d = %d\n", a, b, result);

    result = a - b;
    printf("Le résultat de %d - %d = %d\n", a, b, result);

    result = a * b;
    printf("Le résultat de %d * %d = %d\n", a, b, result);

    result = a /b;
    printf("Le résultat de %d / %d = %.2f\n", a, b, result);

    return 0;

}