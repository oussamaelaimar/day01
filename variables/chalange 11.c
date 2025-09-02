#include <stdio.h>

int main() {

    int length, width, area;

    printf("Enter la langeur du rectangle: ");
    scanf("%d", &length);

    printf("Enter la largeur du rectangle: ");
    scanf("%d", &width);

    area = length * width;
    printf("la surface du rectangle est: %d\n", area);

    return 0;
}