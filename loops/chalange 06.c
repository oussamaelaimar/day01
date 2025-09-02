#include <stdio.h>

int main(){
    int nub;
    

    printf("Entrez un nombre: ");
    scanf("%d", &nub);

    for(int i=0; i<=nub*2; i+=2){
        printf("%d ",i);
    }

    return 0;

}