#include <stdio.h>
#include <conio.h>
#include <string.h>

int my_strcmp( const char *str1, const char *str2)
{
    while (*str1 && *str1 == *str2)
    {
        str1++;
        str2++;
    }
    return (int)(unsigned char)(*str1) - (int)(unsigned char)(*str2);
}

int main()
{
    char str1[1000];
    char str2[1000];

    printf("Enter first strind: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    int comparison = my_strcmp(str1, str2);

    if (comparison < 0) {
        printf("%s less %s\n", str1, str2);
    } else if (comparison > 0) {
        printf("%s more %s\n", str1, str2);
    } else {
        printf("%s equal to %s\n", str1, str2);
    }

    getch();
    return 0;
}