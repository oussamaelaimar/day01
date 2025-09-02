#include <stdio.h>

int main(){

    char C;
    printf("entrer a character: ");
    scanf(" %c",&C);
    switch(C){
        case 'a':
        case 'A':
        case 'e':
        case 'E':
        case 'u':
        case 'U':
        case 'o':
        case 'O':
        case 'i':
        case 'I':

        printf("Le caractère %c est une voyelle.",C);
         break;
        default : printf("Le caractère %c est une consonne.",C);
         
    }
    return 0;
}