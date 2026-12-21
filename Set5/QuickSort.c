#include <stdio.h>

void quickSort(int a[], int high, int low){
    int i = low;
    int j = high;
    int piv;

    while(i<=j){
        piv = (low + high) / 2;

        while(a[i] < a[piv]) i++;
        while(a[j] > a[piv]) j--;

        if(i<=j){
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }

        i++;
        j--;
    }

    if(low < j){
        quickSort(a, low, j);
    }

    if(i < high){
        quicksort(a, i, high);
    }
}


int main(){
    int n;
}