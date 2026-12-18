#include <stdio.h>

void clearInputBuffer(void) {
    int character;

    while ((character = getchar()) != '\n' && character != EOF) {
        // Remove invalid characters left in the input buffer.
    }
}

int readNumber(const char *prompt, float *number) {
    printf("%s", prompt);

    if (scanf("%f", number) != 1) {
        clearInputBuffer();
        if (feof(stdin)) {
            printf("Input ended unexpectedly.\n");
            return -1;
        }
        printf("Invalid input. Please enter a number.\n");
        return 0;
    }

    clearInputBuffer();
    return 1;
}

int main(void) {
    float firstNumber, secondNumber, result;
    int inputStatus;
    int choice;

    printf("===== CODEALPHA CALCULATOR =====\n");

    while ((inputStatus = readNumber("Enter first number: ", &firstNumber)) == 0) {
    }
    if (inputStatus == -1) {
        return 1;
    }

    while ((inputStatus = readNumber("Enter second number: ", &secondNumber)) == 0) {
    }
    if (inputStatus == -1) {
        return 1;
    }

    printf("\n1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    while (1) {
        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) == 1) {
            clearInputBuffer();
            break;
        }

        clearInputBuffer();
        if (feof(stdin)) {
            printf("Input ended unexpectedly.\n");
            return 1;
        }
        printf("Invalid choice. Please enter a number from 1 to 4.\n");
    }

    switch(choice) {

        case 1:
            result = firstNumber + secondNumber;
            printf("Result = %.2f\n", result);
            break;

        case 2:
            result = firstNumber - secondNumber;
            printf("Result = %.2f\n", result);
            break;

        case 3:
            result = firstNumber * secondNumber;
            printf("Result = %.2f\n", result);
            break;

        case 4:
            if(secondNumber == 0.0f) {
                printf("Division by zero is not allowed.\n");
            } else {
                result = firstNumber / secondNumber;
                printf("Result = %.2f\n", result);
            }
            break;

        default:
            printf("Invalid choice.\n");
    }

    return 0;
}