#include "dz.h"

double calculate_average(int arr[], int size) {
    if (size == 0) return 0.0; 

    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return (double)sum / size;
}

int count_less_than_average(int arr[], int size) {
    double average = calculate_average(arr, size);
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] < average) {
            count++;
        }
    }

    return count;
}