#include <stdio.h>

 int main(){
    int n, temp;
    int result=0;
    
    printf("donner le nombre : ");
    scanf("%d",&n);

    while(n!=0){
        
        temp=n%10;
        result=result*10+temp;
        n/=10;
            }
    printf("le resultat est : %d", result);
 }