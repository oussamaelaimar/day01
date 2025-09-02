//Affichage des valeurs binaire et hexadécimale équivalentes
#include <stdio.h>

int main(){
    int a;

    printf("donner un nombre décimal: ");
    scanf("%d", &a);

    int dicemale = a;
    int binaire = 0;
    int base = 1; 
    int reste;

    while(dicemale > 0){
        reste = dicemale % 2;
        binaire += reste * base;
        base *= 10;
        dicemale /= 2;        
    }

    printf("le nombre en binaire est: %d\n", binaire);
    printf("le nombre en hexadécimale est: %x\n", a);

    return 0;
}