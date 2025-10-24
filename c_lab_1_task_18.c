#include <stdio.h>
#include <math.h>
#include <conio.h>

#define EPSILON 1e-9

void print_arr(double arr[], int);
void filter_arr(double*, double*, int);

int main() {
    double arr_orig_double[] = {
        23.43, 34.43, 342.43432, 432432.42423, 
        424.423, 234.43,23.43, 34.43, 342.43432, 
        432432.42423, 424.423, 234.43, 424.423};

    double *ptr_arr_orig_double = arr_orig_double;
    

    int size_arr = sizeof(arr_orig_double) /  sizeof(double);
    double copy_arr[size_arr];
    double *ptr_copy_arr = copy_arr;

    printf("Oridinal array: ");
    print_arr(arr_orig_double, size_arr);

    filter_arr(ptr_arr_orig_double, ptr_copy_arr, size_arr);

    printf("No copy array: ");
    print_arr(copy_arr, size_arr);

    
    getch();
    return 0;
}

void filter_arr(double* ptr_orig_arr, double* ptr_copy_arr, int size) {
    *ptr_copy_arr = *ptr_orig_arr;
    ptr_orig_arr++;
    for (int i = 0; i < size; i++) {
        if (fabs(*ptr_orig_arr - *ptr_copy_arr) < EPSILON) {
            ptr_copy_arr++;
            *ptr_copy_arr = *ptr_orig_arr;
            
        }
        ptr_orig_arr++;
    }
}

void print_arr(double arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%lf ", arr[i]);
    }
    printf("\n");
}