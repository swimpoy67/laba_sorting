
#include "insertion_sort_with_swaps.h"

void insertion_sort_with_swaps(int *arr, int size)
{
    if (!arr || size <= 1) {
        return;
    }
    for (int i = 1; i < size; i++) {
        for (int j = i; j > 0 && (arr[j] < arr[j - 1]); j--) {
            // Если текущий элемент меньше предыдущего — меняем местами
            int temp = arr[j];
            arr[j] = arr[j - 1];
            arr[j - 1] = temp;

        }
    }

}
