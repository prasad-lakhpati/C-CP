#include <stdio.h>

// int main()
// {
//     int a[] = {55, 22, 77, 23, 11, 3, 88, 4};
//     int n = 8;
//     int idx[] = {0, 1, 2, 3, 4, 5, 6, 7};

//     for (int i = 0; i < n - 1; i++){
        
//         int min = i;

//         for (int j = i + 1; j < n; j++)
//         {
//             if (a[j] < a[min])
//             {
//                 min = j;
//             }
//         }

//         int temp = a[i];
//         a[i] = a[min];
//         a[min] = temp;

//         temp = idx[i];
//         idx[i] = idx[min];
//         idx[min] = temp;
//     }

//     // Print sorted array

//     // Print sorted index
// }


int main(){
    int a[] = {55, 22, 77, 23, 11, 3, 88, 4};
    int n = 8;
    int idx[] = {0, 1, 2, 3, 4, 5, 6, 7};

    for(int i = 0; i<n-1; i++){
        int min = i;

        for(int j=i+1; j<n; j++){
            if(a[j] < a[min]){
                min = j;
            }
        }

        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;

        temp = idx[i];
        idx[i] = idx[min];
        idx[min] = temp;
    }

}