#include <stdio.h>
#include <conio.h>
#include <math.h>

int check_simple_number(int);

int main()
{
    int num_user;
    printf("Hello!\nThis program checks whether a natural number is prime or composite.\n");
    printf("Enter a natural number: ");
    scanf("%d", &num_user);

    if (check_simple_number(num_user) == 1)
        printf("It's a prime number.\n");
    else    
        printf("It's a composite number.\n");

    getch();
    return 0;
}

int check_simple_number(int number)
{   
    int i;

    if (number == 1)
            return 0;
        if (number == 2)
            return 1;
        if (number % 2 == 0)
            return 1;

    for(i = 3; i <= sqrt(number) - 1; i += 2)
        
        if (number % i == 0)
            return 0;
        else
            return 1;
}