#include <stdio.h>

int main(){
    int n, k;
    printf("Enter the size of the queue: ");    
    scanf("%d", &n);
    printf("Enter the number of positions to rotate: ");
    scanf("%d", &k);

    int queue[n], rotatedQueue[n];
    printf("Enter the elements of the queue: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &queue[i]);
    }

    k = k % n; // To handle cases where k is greater than n
    // Perform rotation
    for(int i = 0; i < n; i++){
        rotatedQueue[(i + k) % n] = queue[i];
    }

    printf("The rotated queue is: ");
    for(int i = 0; i < n; i++){
        printf("%d ", rotatedQueue[i]);
    }
    return 0;
}