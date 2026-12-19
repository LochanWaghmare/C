#include <stdio.h>

#define MAX 10

void merge(int array[], int left, int mid, int right){
    int temp[MAX];
    int i = left, j = mid + 1, k = left;

    while(i <= mid && j <= right){
        if(array[i] <= array[j]){
            temp[k++] = array[i++];
        }
        else {
            temp[k++] = array[j++];
        }
    }
    while(i <= mid){
        temp[k++] = array[i++];
    }
    while(j <= right){
        temp[k++] = array[j++];
    }
    for(i = left; i <= right; i++){
        array[i] = temp[i];
    }
}

void mergeSort(int array[], int left, int right){
    if(left < right){
        int mid = left + (right - left) / 2;
        mergeSort(array, left, mid);
        mergeSort(array, mid + 1, right);
        merge(array, left, mid, right);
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
    mergeSort(array, 0, MAX - 1);
    printf("Sorted array: ");
    display(array, MAX);
    return 0;
}