#include <stdio.h>

void reverseAndCheckPalindrome(char *input) {
    char *reverse;
    for (int i = 0; i < sizeof(input); i++) {
        reverse[i] = input[i];
    }
    if (reverse == input) {
        printf("La stringa rovesciata è: %s. È palindroma.\n", reverse);
    } else {
        printf("La stringa rovesciata è: %s. Non è palindroma.\n", reverse);
    }
}

int main(void) {
    char *input;
    printf("Inserisci una stringa: ");
    scanf("%s", input);
    reverseAndCheckPalindrome(input);
    return 0;
}