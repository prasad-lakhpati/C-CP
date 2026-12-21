#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

void reverse(int a[], int i, int j){
    int temp;
    while(i < j){
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;

        i++;
        j--;
    }
}

int main(){
    int a[] = {1,2,3,4,5,6,7,8,9};

    int k;
    printf("Enter the number of elements to rotate in array : ");
    scanf("%d", &k);

    reverse(a, 0, k-1);
    reverse(a, k, 8);
    reverse(a, 0, 8);
    printf("\n");

    for(int i = 0; i<9; i++){
        printf("%d ", a[i]);    
    }
}