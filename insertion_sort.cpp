#include "insertion_sort.h"

void insertion_sort(int *arr, int size)
{
    if (!arr || size <= 1) {
        return;
    }
    for (int i = 1; i < size ; i++)
    {
        int index = 0;
        if (arr[i] < arr[i-1])
        {
            index=i;
            for (int j = i-1; j >= 0 && (arr[i] < arr[j]); j--){
                    index = j;
            }

            int a = arr[i];
            for (int j = i; j > index; --j){
                arr[j] = arr[j-1];
            }
            arr[index] = a;

        }
    }
}
