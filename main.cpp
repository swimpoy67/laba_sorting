
#include <stdio.h>
#include "stupid_sort.h"

int main()
{
    int size = 6;
    int arr[] = {5, 2, 8, 1, 4, 3};


    printf("До сортировки: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    stupid_sort(arr, size);

    printf("\nПосле сортировки: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}
