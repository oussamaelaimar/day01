#include <stdio.h>

int main() {

    int radius;
    float pi = 3.14, sphere;

    printf("Enter the radius of the sphere: ");
    scanf("%d", &radius);

    //4.0/3 to ensure floating point division
    sphere = (4.0/3) * pi * radius * radius * radius;
    printf("le volume de la sphere est: %.2f\n", sphere);

    return 0;
}
