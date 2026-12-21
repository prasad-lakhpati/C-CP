#include <stdio.h>

int merge(int a[], int low, int mid, int high)
{
    int i = low, j = mid + 1, k = 0;
    int temp[high - low + 1];
    int ic = 0;

    while (i <= mid && j <= high)
    {
        if (a[i] < a[j])
        {
            temp[k++] = a[i++];
        }
        else
        {
            temp[k++] = a[j++];
            ic += (mid - i + 1);
        }
    }

    while (i <= mid)
    {
        temp[k++] = a[i++];
    }

    while (j <= high)
    {
        temp[k++] = a[j++];
    }

    for(int i = low; i <= high; i++){
        a[i] = temp[i-low];
    }


    return ic;
}

int mergeSort(int a[], int low, int high){
    int ic = 0;
    if(low < high){
        int mid = (low + high) / 2;
        ic += mergeSort(a, low, mid);
        ic += mergeSort(a, mid+1, high);
        ic += merge(a, low, mid, high);
    }
}

int main(){
    int n; 
    printf("Enter the size of arary : ");
    scanf("%d", &n);

    int a[n];
    printf("Enter n elements of array : ");
    for(int i = 0; i<n ; i++){
        scanf("%d", &a[i]);
    }

    int ic = mergeSort(a, 0, n-1);
    for(int i=0; i<n; i++){
        printf("%d ", a[i]);
    }

    printf("Inversion count %d", ic);
}
