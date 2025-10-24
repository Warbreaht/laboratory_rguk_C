#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <ctype.h>
#include <string.h>
#include <math.h>

/*17.В текстовом файле записан целочисленный массив, размер которого не превосходит 128.
Разделителем между строковыми представлениями чисел в файле являются символы
пробела, табуляции, переноса строки. Файл корректен. Приложение должно прочитать
файл, сохранить значения чисел из файла в массив и: a) переписать в новый массив числа,
стоящие на позициях, являющихся простыми числами; b) переписать в новый массив
нечётные числа; c) найти среднее арифметическое элементов массива; d) найти среднее
геометрическое элементов массива; e) найти среднее гармоническое элементов массива; f)
размах элементов массива; g) разность сумм простых элементов и чётных положительных
элементов массива*/

void arr_num_simple_pos(int*, int*);
void arr_odd_num(int*, int*);
double arithmetic_mean(int*);
double geometric_mean(int*);
double harmonic_mean(int*);
int range(int*);
int prime_and_even_posit_diff(int*);

int check_simple_number(int);
int is_prime(int);
void print_arr(int arr[]);

int main(int argc, char* argv[]) {
    if (argc != 2) {
        printf("Uncorrect input");
        return 0;
    }

    FILE *file = fopen(argv[1], "r");
    if (!file) {
        printf("Error open");
        return 0;
    }

    int buffer[128];
    int count = 0;

    while (count < 128, fscanf(file, "%d", &buffer[count]) == 1) {
        count++;
    }
    fclose(file);

    int *ptr_arr_pos = &buffer[0];

    int arr_simple_pos[30];
    int *ptr_arr_simple_pos = &arr_simple_pos[0];
    arr_num_simple_pos(ptr_arr_pos, ptr_arr_simple_pos);

    int arr_odd_nums[128];
    int *ptr_arr_odd_num = &arr_odd_nums[0];
    arr_odd_num(ptr_arr_pos, ptr_arr_odd_num);

    double arith_mean = arithmetic_mean(ptr_arr_pos);
    double geom_mean = geometric_mean(ptr_arr_pos);
    double harm_mean = harmonic_mean(ptr_arr_pos);
    int rng = range(ptr_arr_pos);

    printf("An array of numbers in simple positions: ");
    print_arr(arr_simple_pos);
    printf("An array of odd numbers: ");
    print_arr(arr_odd_nums);
    printf("The arithmetic mean: %lf", arith_mean);
    printf("The geometric mean: %lf", geom_mean);
    printf("The harmonic mean: %lf", harm_mean);
    printf("The range: %d", rng);

    getch();
    return 0;
}

void arr_num_simple_pos(int* ptr_arr_pos, int* ptr_arr_ans) {
    int count = 0;
    while (count != 128) {
        if (check_simple_number(count) == 1) {
            *ptr_arr_ans = *ptr_arr_pos;
            ptr_arr_ans++;
        }
        count++;
        ptr_arr_pos++;
    }
}

void arr_odd_num(int *ptr_arr_pos, int*ptr_arr_ans) {
    for (int i = 0; i < 128; i++) {
        if (*ptr_arr_pos % 2 != 0) {
            *ptr_arr_ans = *ptr_arr_pos;
            ptr_arr_ans++;
        }
        ptr_arr_pos++;
    }
}

double arithmetic_mean(int* ptr_arr_pos) {
    int sum_num = 0;
    for (int i = 0; i < 128; i++) {
        sum_num += *ptr_arr_pos;
        ptr_arr_pos++;
    }
    double arith_mean_num = sum_num / 128;
    return arith_mean_num;
}

double geometric_mean(int *ptr_arr_pos) {
    double product = 1.0;
    for (int i = 0; i < 128; i++) {
        product *= *ptr_arr_pos;
        ptr_arr_pos++;
    }
    return product;
}

double harmonic_mean(int *ptr_arr_pos) {
    double reciprocal_sum = 0.0;
    for (int i = 0; i < 128; i++) {
        if (*ptr_arr_pos != 0) {
            reciprocal_sum += 1.0 / *ptr_arr_pos;
        }
        ptr_arr_pos++;
    }
    return 128 / reciprocal_sum;
}

int range(int *ptr_arr_pos) {
    int min = *ptr_arr_pos, max = *ptr_arr_pos;
    for (int i = 0; i < 128; i++) {
        if (*ptr_arr_pos < min) min = *ptr_arr_pos;
        if (*ptr_arr_pos > max) max = *ptr_arr_pos;
        ptr_arr_pos++;
    }
    return max - min;
}

int prime_and_even_posit_diff(int *ptr_arr_pos) {
    int prime_sum = 0, even_positive_sum = 0;
    for (int i = 0; i < 128; i++) {
        if (is_prime(*ptr_arr_pos)) {
            prime_sum += *ptr_arr_pos;
        }
        if (*ptr_arr_pos > 0 && *ptr_arr_pos % 2 == 0) {
            even_positive_sum += *ptr_arr_pos;
        }
        ptr_arr_pos++;
    }
    return prime_sum - even_positive_sum;
}

/*===============================================================*/

int check_simple_number(int number) {   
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

int is_prime(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

void print_arr(int arr[]) {
    for (int i = 0; i < 128; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}