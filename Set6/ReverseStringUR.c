#include <stdio.h>

void reverseString(char s[], int i){
    if(s[i] == '\0') return;
    reverseString(s, i+1);
    printf("%c", s[i]);
}

int main(){
    char str[1000] = "CLANG";
    reverseString(str, 0);
    return 0;
}