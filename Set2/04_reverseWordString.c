#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

// int main(){
//     char s[] = "I Love CLang";
//     int start = 0, end = 0;

//     while(s[end] != '\0'){
//         if(s[end] == ' '){
//             for(int i = end - 1; i>=start; i--)
//                 printf("%c", s[i]);

//             printf(" ");
//             start = end + 1;
//         }
//         end++;
//     }

//     for(int i = end - 1; i>=start; i--)
//         printf("%c", s[i]);

// }


int main(){

    char s[] = "I Love Java";
    int start = 0, end = 0;

    while(s[end] != '\0'){
        if(s[end] == ' '){
            for(int i = end-1; i>=start; i--){
                printf("%c", s[i]);
            }

            printf(" ");
            start = end + 1;
        }
        end++;
    }

    for(int i=end-1; i>=start; i--){
        printf("%c", s[i]);
    }
}
