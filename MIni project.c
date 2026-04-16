#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 200

char stack[MAX];
int top = -1;

// PUSH
void push(char c) {
    stack[++top] = c;
}

// POP
char pop() {
    if (top == -1)
        return '\0';
    return stack[top--];
}

// CLEAR STACK
void clearStack() {
    top = -1;
}

// FUNCTION
void analyzePalindrome(char str[]) {
    char clean[MAX], reversed[MAX];
    int i, j = 0;

    // CLEAN STRING
    for (i = 0; str[i] != '\0'; i++) {
        if (isalnum(str[i])) {
            clean[j++] = tolower(str[i]);
        }
    }
    clean[j] = '\0';
    for (i = 0; clean[i] != '\0'; i++) {
        push(clean[i]);
    }
    for (i = 0; clean[i] != '\0'; i++) {
        reversed[i] = pop();
    }
    reversed[i] = '\0';
    // OUTPUT
    printf("\nCleaned String   : %s", clean);
    printf("\nReversed String  : %s", reversed);
    printf("\nCharacter Count  : %d", strlen(clean));
    // CHECK PALINDROME
    if (strcmp(clean, reversed) == 0) {
        printf("\nResult           : It is a Palindrome\n");
    } else {
        printf("\nResult           : Not a Palindrome\n");
    }

    clearStack();
}
// MAIN
int main() {
    int choice;
    char input[MAX];

    while (1) {
        printf("\n====== ADVANCED PALINDROME ANALYZER ======\n");
        printf("1. Analyze String\n");
        printf("2. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", input);

                analyzePalindrome(input);
                break;

            case 2:
                printf("Exiting Program...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}