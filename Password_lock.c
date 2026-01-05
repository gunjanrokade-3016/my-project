#include <stdio.h>

int main() {
    int password = 1234;
    int input;
    int attempts = 3;

    while (attempts > 0) {
        printf("\nEnter password: ");
        scanf("%d", &input);

        if (input == password) {
            printf("Access Granted\n");
            return 0;
        } else {
            attempts--;
            printf("Wrong Password\n");
            printf("Attempts left: %d\n", attempts);
        }
    }

    printf("Account Locked\n");
    return 0;
}