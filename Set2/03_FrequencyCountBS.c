#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

int firstOccurance(int a[], int n, int key){
    int low = 0, high = n-1;
    int first = -1;

    while(low <= high){
        int mid = low + (high - low) / 2;

        if(a[mid] == key){
            first = mid;
            high = mid -1;
        }
        else if(a[mid] < key){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    return first;
}

int lastOccurance(int a[], int n , int key){
    int low = 0, high = n-1; 
    int last = -1;

    while(low <= high){
        int mid = low + (high - low) / 2;

        if(a[mid] == key){
            last = mid;
            low = mid + 1;
        }
        else if(a[mid] < key){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    return last;
}


int main(){

    int a[] = {1,2,3,4,5,5,5,5,5,6,7,8,9};
    int n = 13;
    int k = 5;

    int first = firstOccurance(a, n, k);
    int last = lastOccurance(a, n, k);

    if(first == -1){
        printf("Element not found");
    }
    else{
        int count = last - first + 1;
        printf("%d appears %d times ", k, count);
    }

}

