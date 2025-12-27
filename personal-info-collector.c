#include <stdio.h>

int main() {
    char name[50];
    char dateOfBirth[50];
    char placeOfBirth[50];
    char gender[20];
    char nationality[50];
    char languageKnown[50];
    char maritalStatus[20];

    printf("=========PERSONAL INFORMATION==========\n");

    printf("Name: ");
    fgets(name, sizeof name, stdin);

    printf("Date of Birth: ");
    fgets(dateOfBirth, sizeof dateOfBirth, stdin); 

    printf("Place of Birth: ");
    fgets(placeOfBirth, sizeof placeOfBirth, stdin);

    printf("Gender: ");
    fgets(gender, sizeof gender, stdin); 

    printf("Nationality: ");
    fgets(nationality, sizeof nationality, stdin); 

    printf("Language Known: ");
    fgets(languageKnown, sizeof languageKnown, stdin); 

    printf("Marital Status: ");
    fgets(maritalStatus, sizeof maritalStatus, stdin);

    printf("\nYou entered:\n");
    printf("Name: %s", name);
    printf("Date of Birth: %s", dateOfBirth);
    printf("Place of Birth: %s", placeOfBirth);
    printf("Gender: %s", gender);
    printf("Nationality: %s", nationality);
    printf("Language Known: %s", languageKnown);
    printf("Marital Status: %s", maritalStatus);

    return 0;
}