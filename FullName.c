#include <stdio.h>

int main() {
    char firstName[50];
    char lastName[50];

    printf("Enter your first name:(No spaces) ");
    scanf("%49s", firstName);

    printf("Enter your last name:(No spaces) ");
    scanf("%49s", lastName);

    printf("Greetings, %s %s!\n", firstName, lastName);

    return 0;
}
