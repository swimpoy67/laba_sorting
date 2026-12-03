#include "selection_sort.h"

void selection_sort (int *arr, int size)
{

    for (int i = size-1; i >=0 ; i--) {
        int index_max = 0;
        int mas_mem = 0;
        for (int j = 0; j <= i; j++) {

            if (arr[j] >= arr[index_max])
            {
                index_max=j;
            }
            mas_mem = arr[index_max];
            arr[index_max] = arr[i];
            arr[i] = mas_mem;

        }
    }
}

