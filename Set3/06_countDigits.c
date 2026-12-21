#include <stdio.h>

int count(int n){
    if(n == 0) return 0;
    return 1 + count(n/10);
}

int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);

    int digitCount = count(n);
    printf("The number of digits in %d is %d", n, digitCount);
}