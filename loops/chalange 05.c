#include <stdio.h>

int main(){
    int nub;
    int power;
    long long result = 1;

    printf("Entrez la base: ");
    scanf("%d", &nub);

    printf("Entrez la exposant: ");
    scanf("%d", &power);

    if(nub == 0){
        printf("the power of the number %d is 0", nub);
    }

    while(power!=0){

        result*=nub;
        power--;
    }

    printf("the power of the number %d is %d", nub ,result);

    return 0;
}