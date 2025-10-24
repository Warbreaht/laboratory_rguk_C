#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <ctype.h>

/*==================================================================================*/

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapify(int array[], int size, int root_index) {
    int largest = root_index;
    int lt_child = 2 * root_index + 1;
    int rt_child = 2 * root_index + 2;

    if (lt_child < size && array[lt_child] > array[largest])
        largest = lt_child;
    
    if (rt_child < size && array[rt_child] > array[largest])
        largest = rt_child;

    if (largest != root_index) {
        swap(&array[root_index], &array[largest]);
    }
}

void heapsort(int array[], int size) {
    for (int i = size / 2 - 1; i >= 0; i--)
        heapify(array, size, i);

    for (int i = size - 1; i > 0; i--) {
        swap(&array[0], &array[i]);
        heapify(array, i, 0);
    }
}

/*==================================================================================*/

void insertion_sort(int array[], int size) {
    for (int i = 1; i < array; i++) {
        int key = array[i];
        int j = i - 1;
        while ( j >= 0 && array[j] > key) {
            array[j + 1] = array[j];
            j--;
        }
        array[j + 1] = key;
    }
}

/*==================================================================================*/

void selection_sort(int array[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < size; j++) {
            if (array[j] < array[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            int temp = array[i];
            array[i] = array[min_idx];
            array[min_idx] = temp;
        }
    }
}

/*==================================================================================*/

void bubble_sort(int array[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; i < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

/*==================================================================================*/

void print_array(int array[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main() {
    int user_size;

    printf("Enter array size: ");
    scanf("%d", &user_size);

    int user_arr[user_size];

    for (int i = 0; i < user_size; i++) {
        printf("Enter number: ");
        scanf("%d", &user_arr[i]);
    }

    int user_sort;

    printf("1 - bubble sort\n2 - selection sort\n3 - insertion sort\n4 - heapsort\nEnter sort type ");
    scanf("%d", &user_sort);

    printf("Original array:\n");
    print_array(user_arr, user_size);

    if (user_sort == 1) {
        bubble_sort(user_arr, user_size);
    } else if (user_arr == 2) {
        selection_sort(user_arr, user_size);
    } else if (user_sort == 3) {
        insertion_sort(user_arr, user_size);
    } else if (user_sort == 4) {
        heapsort(user_arr, user_size);
    } else {
        printf("Enter sort error");
    }

    printf("Sorting array:\n");
    print_array(user_arr, user_size);


    getch();
    return 0;
}