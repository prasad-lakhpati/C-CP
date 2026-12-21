#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

int main(){

    int n, k;

    printf("Enter the size of array : ");
    scanf("%d", &n);
    int queue[n], rotated[n];

    printf("Enter the elements of array : ");
    for(int i = 0; i<n; i++){
        scanf("%d", &queue[i]);
    }

    printf("Enter the k : ");
    scanf("%d", &k);

    k = k % n;

    for(int i = 0; i<n; i++)
        rotated[(i + k) % n] = queue[i];  // 

    for(int i = 0; i<n; i++){
        queue[i] = rotated[i];
    }

    for(int i=0; i<n; i++){
        printf("%d ", queue[i]);
    }

}