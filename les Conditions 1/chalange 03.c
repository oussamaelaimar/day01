#include <stdio.h>

int main(){

    int num1, num2, result;

    printf("entrer le nombre 1: ");
    scanf("%d", &num1);

    printf("entrer le nombre 2: ");
    scanf("%d", &num2);

    result=num1 + num2;

    if(num1==num2){
        printf("les deux valeurs sont identiques alore le triple de leur somme est : %d", result*3);
    }else{
        printf("a somme de deux valeurs est: %d", result);
    }
    
    return 0;
}