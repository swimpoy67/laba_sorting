#include "merge_sort.h"
#include <stdlib.h>


void MergeSort(int *arr, int *aux, int left, int right);
void Merge(int *arr, int *aux, int left,int mid,int right);

void merge_sort(int *arr, int size)
{
    if (!arr || size <= 1)
        return;


    int *aux = (int*)malloc(size * sizeof(int));
    if (!aux)
        return;

    MergeSort(arr,aux,0,size-1);

    free(aux);
}

void MergeSort(int *arr, int *aux, int left, int right)
{
    if (left >= right)
        return;
    int mid = (right + left) / 2;
    MergeSort(arr,aux,left,mid);
    MergeSort(arr,aux,mid+1,right);
    Merge(arr,aux,left,mid,right);
    return;
}

void Merge(int *arr, int *aux, int left,int mid,int right)
{
    int i = left;
    int j = mid+1;
    int k = left;
    while (i <= mid && j <= right)
    {
        if (arr[i] < arr[j])
            aux[k++] = arr[i++];
        else
           aux[k++] = arr[j++];
    }
    while(i <= mid)
    {
        aux[k++] = arr[i++];
    }
    while(j <= right)
    {
        aux[k++] = arr[j++];
    }

    for (int x = left; x <= right; x++)
    {
        arr[x] = aux[x];
    }

}




