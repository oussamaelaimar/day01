#include <stdio.h>

int main(){
    int a, result;

    printf("donner un nombre de quatre chiffre: ");
    scanf("%d", &a);

        result = a % 10 ;
        a = a /10;
        printf("%d", result);

        result = a % 10 ;
        a = a /10;
        printf("%d", result);

        result = a % 10 ;
        a = a /10;
        printf("%d", result);

            result = a % 10 ;
        a = a /10;
        printf("%d\n", result);

    return 0;
}