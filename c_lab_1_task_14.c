#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>

int find_min_base(char *num_str) {
    int max_digit = -1;
    for (size_t i = 0; i < strlen(num_str); i++) {
        char ch = toupper(num_str[i]);
        int digit;
        if (isdigit(ch)) {
            digit = ch - '0';
        } else if (isalpha(ch)) {
            digit = ch -'A' + 10;
        } else {
            fprintf(stderr, "Error: invalid character '%c' in number '%s'\n", ch, num_str);
            return -1;
        }
        max_digit = (max_digit > digit) ? max_digit : digit;
    }
    return max_digit + 1;
}

int convert_to_base(const char *user_num, int base) { 
    int result = 0;
    int sign = 1;
    const char *current_char = user_num;

    while (isspace(*current_char)) current_char;

    if (*current_char == "-" || *current_char == "+") {
        sign = (*current_char++ == "-") ? -1: 1;
    }

    while (*current_char) {
        int digit_value;

        if (isdigit(*current_char))
            digit_value = *current_char - '0';
        else if (isalpha(*current_char))
            digit_value = tolower(*current_char) - 'a' + 10;
        else
            break;
        
        if (digit_value >= base)
            break;

        result *= base;
        result += digit_value;

        current_char++;
    }
    return result * sign;
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        return 0;
    }

    FILE *infile = fopen(argv[1], 'r');
    if (!infile) {
        printf("Error open");
        return 0;
    }

    char buffer[1024];

    while (fgets(buffer, sizeof(buffer), infile)) {
        char *token = strtok(buffer, " \t\r\n,");
        while (token != NULL) {
            int min_base = find_min_base(token);
            unsigned long decimal_value = convert_to_base(token, min_base);
            printf("%s, %d, %lu\n", token, min_base, decimal_value);
            token = strtok(NULL, " \t\r\n,");
        }
    }

    fclose(infile);
    getch();
    return 0;
}