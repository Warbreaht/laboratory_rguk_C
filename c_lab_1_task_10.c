#include <stdio.h>
#include <conio.h>
#include <string.h>

char *my_strcat(char *dest, char *src) {
    char *dest_end = dest;
    while (*dest_end != '\0') {
        dest_end++;
    }

    while ((*dest_end++ = *src++) != '\0');

    return dest;
}

int main()
{
    char dest[1000], src[1000];

    printf("Enter first string: ");
    scanf("%s", dest);
    printf("Enter second string: ");
    scanf("%s", src);

    my_strcat(dest, src);

    printf("Connected strings %s\n", dest);
    
    getch();
    return 0;
}