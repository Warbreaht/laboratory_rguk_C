#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <ctype.h>
#include <string.h>

void class_symbols(const char *input_str, char digits[], char letters[], char others[]) {
    int digit_pos = 0, letter_pos = 0, other_pos = 0;
    
    for (int i; input_str[i] != '\0'; i++) {
        char ch = input_str[i];
        if (isdigit(ch)) {
            digits[digit_pos++] = ch;
        } else if (isalpha(ch)) {
            letters[letter_pos++] = ch;
        } else {
            others[other_pos++] = ch;
        }
    }

    digits[digit_pos] = '\0';
    letters[letter_pos] = '\0';
    others[other_pos] = '\0';
}

int main() {
    char user_str[256];

    printf("Enter string: ");
    fgets(user_str, sizeof(user_str), stdin);
    user_str[strcspn(user_str, "\n")] = '\0';

    char digits[BUFSIZ], letters[BUFSIZ], others[BUFSIZ];

    class_symbols(user_str, digits, letters, others);

    char result_str[BUFSIZ];
    strcpy(result_str, digits);
    strcat(result_str, letters);
    strcat(result_str, others);

    printf("Result string: %s\n", result_str);

    getch();
    return 0;
}

