#include <stdio.h>

int main(){
    int nub;
    long long result = 0;

    printf("Entrez un nombre: ");
    scanf("%d", &nub);
    for(int i=1; i<= nub; i++){
        result+= i;
    }
    printf("la somme des %d premiers nombres est %d",nub , result);

    return 0;
}