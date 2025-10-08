#include <stdio.h>
#include <conio.h>

int table_degrees(int, int);

int main()
{
    int num, exp, res;
    for(num = 1; num <= 6; num += 1){
        for(exp = 1; exp <= 10; exp += 1){
            res = table_degrees(num, exp);
            printf("%d ^ %d = %d\n", num, exp, res);
        }
    }
    getch();
    return 0;
}

int table_degrees(int number, int exponent)
{   
    int i;
    int result = 1;
    for(i = 0; i < exponent; i += 1){
        result *= number;
    }
    return result;
}