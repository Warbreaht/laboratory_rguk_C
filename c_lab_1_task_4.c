#include <stdio.h>
#include <conio.h>

void swap(int *num1, int *num2)
{
    int copy = *num1;
    *num1 = *num2;
    *num2 = copy;
}

int main()
{
    int num_user_1, num_user_2;
    printf("Enter two numbres:");
    scanf("%d%d", &num_user_1, &num_user_2);

    swap(&num_user_1, &num_user_2);

    printf("swap numbers: %d %d", num_user_1, num_user_2);

    getch();
    return 0;
}