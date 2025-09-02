#include <stdio.h>
#include <math.h>

int main(){

    int a, b, c;
    float moyenne;

    printf("entrer nombre a: ");
    scanf("%d", &a);

    printf("entrer nombre b: ");
    scanf("%d", &b);

    printf("entrer nombre c: ");
    scanf("%d", &c);

    //if you do not put 1.0/3 and do 1/3 it will do integer division and the result will be 0
    moyenne = pow((a * b * c) , (1.0/3));

    printf("la moyenne géométrique entre %d, %d et %d est: %.2f\n", a, b, c, moyenne);

    return 0;
}

