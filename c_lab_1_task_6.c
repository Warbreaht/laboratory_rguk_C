#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <time.h>

#define ARR_SIZE BUFSIZ

int main()
{
    
    int collect_num[ARR_SIZE];
    srand(time(NULL));

    for (int i = 1; i <= ARR_SIZE; i++)
        {
            collect_num[i] = rand() % 20001 - 10000;
        }

    int index_min = 0, index_max = 0, max, min;
    min = collect_num[0];
    max = collect_num[0]; 

    for(int k = 1; k < ARR_SIZE; k++)
    {
        if (collect_num[k] > max)
        {
            max = collect_num[k];
            index_max = k;
        }
        if (collect_num[k] < min)
        {
            min = collect_num[k];
            index_min = k;
        }
    }
    printf("The maximum element of the array %d under the index %d.\nThe minimum element of the array %d under the index %d", max, index_max, min, index_min);

    getch();
    return 0;

}