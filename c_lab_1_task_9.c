#include <stdio.h>
#include <conio.h>
#include <string.h>

int is_palidrom(const char *str) {
    int len = strlen(str);
    int mid_point = len / 2;

    for (int i = 0; i < mid_point; i++) {
        if (str[i] != str[len - i - 1]) {
            return 0;
        }
    }
    return 1;
}

int main()
{
    char user_str[] = "";

    printf("Enter string:");
    scanf("%s", user_str);

    if (is_palidrom(user_str)) {
        printf("%s is palindroms\n");
    }
    else 
    {
        printf("%s is not palindroms\n");
    }

    getch();
    return 0;
}