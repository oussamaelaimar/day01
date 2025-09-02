#include <stdio.h>
#include <math.h>

int main(){

    //Equation du Deuxième Degré est a(x^2)+bx+c=0
    int a,b,c,Delta;
    float result, result2;

    printf("Equation du Deuxième Degré est a(x^2)+bx+c=0");

    printf("entrer le nombre a: ");
    scanf("%d", &a);
    
    printf("entrer le nombre b: ");
    scanf("%d", &b);

    printf("entrer le nombre C: ");
    scanf("%d", &c);
    // delta = b^2 + 4ac
    Delta= b*b + 4*a*c;

    if(Delta==0){
        result=((float)-b)/(2*a);
        printf("la solution de l'equation est %.2f", result);
    }else if(Delta<0){
        int SqrtDelta= sqrt(Delta);
        result=((float)-b)+SqrtDelta/(2*a);
        printf("la solution 1 de l'equation est %.2f", result);

        result2=((float)-b)-SqrtDelta/(2*a);
        printf("la solution 1 de l'equation est %.2f", result2);
    }else{
        printf("Pas de solution");
    }
}