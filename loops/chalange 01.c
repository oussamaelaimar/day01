#include <stdio.h>

int main(){

    int numb;

    printf("Entrez un nombre pour afficher sa table de multiplication :");
    scanf("%d",&numb);

    for(int i=1; i<=10; i++){
        printf("%d x %d = %d\n",numb ,i ,i*numb);
}
}