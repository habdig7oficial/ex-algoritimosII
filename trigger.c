#include "stdio.h"
#include "string.h"
#include "stdbool.h"

#include "stdlib.h"

void print_arr(int arr[], int len){
    printf("\n[");
    for (int i = 0; i < len; i++){
       printf("%d ", arr[i]);
    }
    printf("]\n");
}

int sum_arr(int arr[], int len){
    int sum = 0;

    for (int i = 0; i < len; i++)
        sum += arr[i];
    return sum;
}

void swap(int *a, int *b){
    int aux = *a;
    *a = *b;
    *b = aux;
}

bool permute(int arr[], int l, int r) {
    if (l == r){
        print_arr(arr, r+1);

        int l1 = sum_arr(arr, r / 2);
        int l2 = sum_arr(&arr[r / 2 + (r % 2 == 0 ? 0 : 1)], r / 2);

        printf("Sum 1: %d\n", l1);
        printf("Sum 2: %d\n", l2);

        if(l1 == l2)
            return true;
        else
            return false;
    }
        
    for (int i = l; i <= r; i++) {
        swap(&arr[l], &arr[i]);
        bool is_found = permute(arr, l+1, r);
        //printf("Found %d\n", is_found);

        if(is_found)
            return true;
        swap(&arr[l], &arr[i]);
    }
    
    return false;
}

int main(){

    int arr[] = {3, 4, 5, -3, 100, 1, 89, 54, 23, 20};
    int len = sizeof(arr) / sizeof(int);

    permute(arr, 0, len-1);

    print_arr(arr, len);

    return 0;
}