#include <stdio.h>

int main(){
    int nub;
    long long result = 1;

    printf("Entrez un nombre: ");
    scanf("%d", &nub);
    for(int i=1; i<= nub; i++){
        result*= i;
    }
    printf("La factorielle de %d est %d",nub , result);

    return 0;
}