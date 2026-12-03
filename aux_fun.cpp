#include "aux_fun.h"
#include <stdio.h>
#include <stdlib.h>

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void generateRandomArray(int* arr, int size) {
    for (int i = 0; i < size; i++)
        arr[i] = 1 + rand() % 100;
}
void copyArray(int* a, int* b, int size) {
    for (int i = 0; i < size; i++)
        b[i] = a[i];
}
