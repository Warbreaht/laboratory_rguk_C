#include <stdio.h>
#include <conio.h>

int is_triangle(int, int, int);
int is_right_triangle(int, int, int);
int is_arithmetic_progression(int, int, int);
int is_geometric_progression(float, float, float);
int is_fibonacci(int, int, int);
int is_contractors_fibonacci(int, int, int);

int main()
{      
    int number1, number2, number3;

    printf("Hello.\nThis program checks whether the entered numbers are:\n1. The sides of a triangle\n2. The sides of a right triangle\n3. Elements of an arithmetic progression\n4. Elements of a geometric progression\n5. Elements of a Fibonacci sequence\n6. Consecutive Fibonacci sequences\n");
    printf("Enter three non-negative integers separated by spaces:\n");
    scanf("%d%d%d", &number1, &number2, &number3);

    if (is_triangle(number1, number2, number3) == 1)
        printf("These elements are the sides of a triangle: Yes\n");
    else
        printf("These elements are the sides of a triangle: No\n");

    if (is_right_triangle(number1, number2, number3) == 1)
        printf("These elements are the sides of a right triangle: Yes\n");
    else
        printf("These elements are the sides of a right triangle: No\n");

    if (is_arithmetic_progression(number1, number2, number3) == 1)
        printf("These are the elements of an arithmetic progression: Yes\n");
    else
        printf("These are the elements of an arithmetic progression: No\n");

    if (is_geometric_progression(number1, number2, number3) == 1)
        printf("These are the elements of an geometric progression: Yes\n");
    else
        printf("These are the elements of an geometric progression: No\n");
    
    if (is_fibonacci(number1, number2, number3) == 1)
        printf("These numbers are elements of the Fibonacci sequence: Yes\n");
    else
        printf("These numbers are elements of the Fibonacci sequence: No\n");

    if (is_contractors_fibonacci(number1, number2, number3))
        printf("These numbers are consecutive fibonacci elements: Yes\n");
    else
        printf("These numbers are consecutive Fibonacci elements: No");

    getch();
    return 0;
}

int is_triangle(int a, int b, int c)
{
    if (a + b > c && a + c > b && c + b > b)
        return 1;
    else
        return 0;
}

int is_right_triangle(int a, int b, int c)
{
    if (a*a + b*b == c*c || a*a + c*c == b*b || b*b + c*c == a*a)
        return 1;
    else    
        return 0;
}

int is_arithmetic_progression(int num1, int num2, int num3)
{
    if (num2 - num1 == num3 - num2)
        return 1;
    else
        return 0;
}

int is_geometric_progression(float a, float b, float c)
{
    if (b / a == c / b)
        return 1;
    else
        return 0;
}

int is_fibonacci(int a, int b, int c)
{
    if ((a + b == c) || (b + c == a) || (a + c == b))
        return 1;
    else
        return 0;
}

int is_contractors_fibonacci(int a, int b, int c)
{
    if (a < b && b < c && a + b == c)
        return 1;
    else
        return 0;
}