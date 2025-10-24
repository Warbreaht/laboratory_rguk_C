#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>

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

int main()
{
    int  base;
    char user_number[33];

    printf("Target base: ");
    scanf("%d", &base);
    printf("Enter number: ");
    scanf("%s", user_number);
    

    if (base < 2 || base > 32) {
        printf("Invalid base. Please enter a base between 2 and 32.\n");
        return 0;
    }

    int decimal_value = convert_to_base(user_number, base);

    printf("Decimal equivalent of your number: %d\n", decimal_value);

    getch();
    return 0;
}