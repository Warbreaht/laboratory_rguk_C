#include <stdio.h>
#include <conio.h>

int exponentiation(int, int);

int main()
{
    int user_number, user_prime;

    printf("Hello.\nThis program raises a whole number to the whole power of that number.\nEnter integer:");
    scanf("%d", &user_number);
    printf("Enter prime:");
    scanf("%d", &user_prime);

    printf("A number %d to the power %d, %d", exponentiation(user_number, user_prime));

    getch();
    return 0;
}

int exponentiation(int num, int prime)
{
    int num_prime = 1;
    int i = 1;
    for(i; i <= prime; ++i)
    {
        num_prime = num_prime * num;

    }
    return num_prime;
}