#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <string.h>

void convert_to_base(int, int, char *result);

int main()
{
    int user_number, base;
    char result[33];

    printf("Enter number: ");
    scanf("%d", &user_number);
    printf("Target base: ");
    scanf("%d", &base);

    if (base < 2 || base > 32) {
        printf("Invalid base. Please enter a base between 2 and 32.\n");
        return 0;
    }

    convert_to_base(user_number, base, result);

    printf("Decimal %d in base %d is: %s\n", user_number, base, result);
    getch();
    return 0;
}

void convert_to_base(int num, int base, char *result) {
    int index = 0;
    char digits[] = "0123456789ABCDEF";

    if (num == 0) {
        result[index++] = '0';
        result[index] = '\0';
        return;
    }

    while (num > 0) {
        int remainder = num % base;
        result[index++] = digits[remainder];
        num = num / base;
    }

    result[index] = '\0';
    for (int i = 0, j = index - 1; i < j; i++, j--) {
        char temp = result[i];
        result[i] = result[j];
        result[j] = temp;
    }
}