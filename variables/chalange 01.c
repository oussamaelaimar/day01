#include <stdio.h>

int main() {

    int age;
    char FirstName[30];
    char LastName[30];
    char sexe;
    char email[50];

    printf("Entrez votre prénom: ");
    scanf("%s", FirstName);

    printf("Entrez votre nom: ");
    scanf("%s", LastName);

    printf("Entrez votre âge: ");
    scanf("%d", &age);

    printf("Entrez votre sexe (M/F): ");
    scanf(" %c", &sexe);

    printf("Entrez votre e-mail: ");
    scanf("%s", email);

    printf("\n--- Vos informations ---\n");
    printf("Prénom: %s\n", FirstName);  
    printf("nom: %s\n", LastName);
    printf("âge: %d\n", age);
    printf("Sexe: %c\n", sexe);
    printf("e-mail: %s\n", email);

    return 0;
}