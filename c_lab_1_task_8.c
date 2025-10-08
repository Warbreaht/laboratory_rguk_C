#include <stdio.h>
#include <conio.h>
#include <string.h>

void revers(char *strPtr)
{
    int len = strlen(strPtr);
    int mid_point = len / 2;

    for (int i = 0; i < mid_point; i++) {
        char temp = strPtr[i];
        strPtr[i] = strPtr[len - i - 1];
        strPtr[len - i - 1] = temp;
    }
}

int main()
{
    char user_str[] = "";
    printf("Enter string: ");
    scanf("%s", user_str);

    printf("Original string: %s\n", user_str);
    revers(user_str);
    printf("Revers string: %s\n", user_str);
    
    getch();
    return 0;
}