#include <time.h>
#include <stdio.h>
#include <stdlib.h>
#include "aux_fun.h"

#include "stupid_sort.h"
#include "insertion_sort_with_swaps.h"
#include "insertion_sort.h"
#include "selection_sort.h"
#include "merge_sort.h"

int main()
{
    int size = 1000;
    int *arr = (int *)malloc(size * sizeof(int));
    if (!arr)
        return 0;
    int *aux = (int *)malloc(size * sizeof(int));
    if (!aux)
        return 0;

    generateRandomArray(arr,size);
    printf ("------------Массив чисел из %d элементов---------------\n",size);
    printArray(arr,size);


    printf ("------------Обычная сортировка---------------\n");
    copyArray(arr,aux,size);
    clock_t start = clock();
    stupid_sort(aux, size);
    clock_t end = clock();
    printArray(aux,size);
    double elapsed_sec = (double)(end - start) / CLOCKS_PER_SEC;
    double elapsed_ms = elapsed_sec * 1000.0;

    printf("Время сортировки: %.6f с (%.3f мс)\n", elapsed_sec, elapsed_ms);
    printf ("------------Сортировка ставками с обменами---------------\n");
    copyArray(arr,aux,size);
    start = clock();
    insertion_sort_with_swaps(aux, size);
    end = clock();
    printArray(aux,size);
    elapsed_sec = (double)(end - start) / CLOCKS_PER_SEC;
    elapsed_ms = elapsed_sec * 1000.0;

    printf("Время сортировки: %.6f с (%.3f мс)\n", elapsed_sec, elapsed_ms);

    printf ("------------Сортировка ставками---------------\n");
    copyArray(arr,aux,size);
    start = clock();
    insertion_sort(aux, size);
    end = clock();
    printArray(aux,size);
    elapsed_sec = (double)(end - start) / CLOCKS_PER_SEC;
    elapsed_ms = elapsed_sec * 1000.0;

    printf("Время сортировки: %.6f с (%.3f мс)\n", elapsed_sec, elapsed_ms);



    printf ("------------Сортировка выборкой---------------\n");
    copyArray(arr,aux,size);
    start = clock();
    selection_sort(aux, size);
    end = clock();
    printArray(aux,size);
    elapsed_sec = (double)(end - start) / CLOCKS_PER_SEC;
    elapsed_ms = elapsed_sec * 1000.0;

    printf("Время сортировки: %.6f с (%.3f мс)\n", elapsed_sec, elapsed_ms);



    printf ("------------Сортировка слиянием---------------\n");
    copyArray(arr,aux,size);
    start = clock();
    merge_sort(aux, size);
    end = clock();
    printArray(aux,size);
    elapsed_sec = (double)(end - start) / CLOCKS_PER_SEC;
    elapsed_ms = elapsed_sec * 1000.0;

    printf("Время сортировки: %.6f с (%.3f мс)\n", elapsed_sec, elapsed_ms);





    free(arr);
    free(aux);




}