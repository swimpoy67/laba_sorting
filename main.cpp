
#include <stdio.h>
#include "insertion_sort_with_swaps.h".h"

int main()
{
    int size = 19;
    int arr[] = {5, 2, 8, 1, 4, 3,2,2,2,1,3,4,2,0,-2,-4,0,100,20};


    printf("До сортировки: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    insertion_sort_with_swaps(arr, size);

    printf("\nПосле сортировки: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}
