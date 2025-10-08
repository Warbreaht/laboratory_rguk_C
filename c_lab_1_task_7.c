#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <conio.h>

int is_prime(int);
void transform_str(char *str);

int main()
{
    char user_str[] = "";
   printf("Enter the string: ");
    scanf("%s", user_str);

    printf("Original string: %s\n", user_str);

    transform_str(user_str);

    printf("Modified string: %s\n", user_str);

    getch();
    return 0;
    
    
}

void transform_str(char *strPtr)
{
    const char *vowels = "aeiouAEIOBU";
    int len = strlen(strPtr);

    for (int i = 0; i < len; i++) {
        char ch = strPtr[i];

        if (i % 2 == 0 && strchr(vowels, ch)) {
            strPtr[i] = toupper(ch);
        }

        if (is_prime(i) && !strchr(vowels, ch)) {
            strPtr[i] = tolower(ch);
        }
    }
}

int is_prime(int n)
{
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

