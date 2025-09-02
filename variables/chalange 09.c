#include <stdio.h>
#include <math.h>

int main(){

    int Ax, Ay, Az, Bx, By , Bz;
    float distance;

    //point A (Ax, Ay, Az)
    printf("entrer coordonnée x du point A: ");
    scanf("%d", &Ax);
    printf("entrer coordonnée y du point A: ");
    scanf("%d", &Ay);
    printf("entrer coordonnée z du point A: ");
    scanf("%d", &Az);

    //point B (Bx, By, Bz)
    printf("entrer coordonnée x du point B: ");
    scanf("%d", &Bx);
    printf("entrer coordonnée y du point B: ");
    scanf("%d", &By);
    printf("entrer coordonnée z du point B: ");
    scanf("%d", &Bz);

    //la distance entre A et B est sqrt( (Bx - Ax)^2 + (By - Ay)^2 + (Bz - Az)^2 )
    distance = sqrt( pow((Bx - Ax), 2) + pow((By - Ay), 2) + pow((Bz - Az), 2) );  

    printf("la distance entre A(%d, %d, %d) et B(%d, %d, %d) est: %.2f\n", Ax, Ay, Az, Bx, By, Bz, distance);
    
    return 0;
     
}