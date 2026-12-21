#include <stdio.h>

#define MAX 10

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int array[], int low, int high){
    int pivot = array[high];
    int i = low;

    for(int j = low; j < high; j++){
        if(array[j] < pivot){
            swap(&array[i], &array[j]);
            i++;
        }
    }
    swap(&array[i], &array[high]);
    return i;
}

void quickSort(int array[], int low, int high){
    if(low < high){
        int pivotIndex = partition(array, low, high);
        quickSort(array, low, pivotIndex - 1);
        quickSort(array, pivotIndex + 1, high);
    }
}

void display(const int array[], int size){
    for(int i = 0; i < size; i++){
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main(void){
    int array[MAX] = {1, 8, 4, 6, 0, 3, 5, 2, 7, 9};

    printf("Input array: ");
    display(array, MAX);
    quickSort(array, 0, MAX - 1);
    printf("Sorted array: ");
    display(array, MAX);
    return 0;
}
