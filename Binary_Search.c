#include <stdio.h>

#define MAX 10

int binarySearch(const int array[], int size, int target){
    int left = 0, right = size - 1;

    while(left <= right){
        int mid = left + (right - left) / 2;

        if(array[mid] == target){
            return mid;
        }
        else if(array[mid] < target){
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    return -1;
}

int main(void){
    int array[MAX] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int target, result;

    printf("Enter a number to search for: ");
    if(scanf("%d", &target) != 1){
        printf("Invalid input.\n");
        return 1;
    }

    result = binarySearch(array, MAX, target);
    if(result == -1){
        printf("Number not found.\n");
    }
    else {
        printf("Number found at index %d.\n", result);
    }
    return 0;
}