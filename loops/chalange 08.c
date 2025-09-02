#include <stdio.h>

int main(){

    int F0=0;
    int F1=1;
    int n, next;

    printf("Entrez un nombre : ");
    scanf("%d", &n);

    printf("Suite de Fibonacci jusqu'à %d :\n", n);

    if(n==0){
        printf("%d ",F0);
    }
    if(n==1){
        printf("%d %d",F0 ,F1);
    }else{

    for(int i=1; i<=n; i++){

        printf("%d ",F0);
        next= F0 + F1;
        F0 = F1;
        F1 = next;
      }}

      return 0;

}