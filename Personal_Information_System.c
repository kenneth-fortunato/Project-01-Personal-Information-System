#include <stdio.h>
#include <string.h>

int main () {

    printf("======== Personal Information System ========\n");

    char country[50];
    printf("Country: ");
    fgets(country, sizeof(country), stdin); // Read country with spaces
    country[strcspn(country, "\n")] = 0; // Remove newline character

    char name[50];
    printf("Name: ");
    fgets(name, sizeof(name), stdin); // Read name with spaces
    name[strcspn(name, "\n")] = 0; // Remove newline character

    int age;
    printf("Age: ");

        if (scanf("%d", &age) != 1) {
        printf ("Invalid age!\n");
        return 1;
    }

    if (age < 0 || age > 120) {
        printf("Invalid age!\n");
        return 1;
    }
     
    printf("=========== Results ===========\n");

    printf ("Age accepted: %d years old\n", age);

    printf("Country: %s\n", country);

    printf("Name: %s\n", name);

    return 0;
}