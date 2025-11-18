#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100

void inputArray(int *array, int *total);
void displayArray(int *array, int total);
void countEvenOdd(int *arr, int n, int *even, int *odd);
float average(int *arr, int n);

int main(){
    int arr[MAX];
    int n;
    int even, odd;

    inputArray(arr, &n);
    displayArray(arr, n);

    countEvenOdd(arr, n, &even, &odd);
    printf("\nSo phan tu chan cua mang la: %d", even);
    printf("\nSo phan tu le cua mang la: %d", odd);

    float avg = average(arr, n);
    printf("\nGia tri trung binh cua mang la: %.2f\n", avg);

    return 0;
}

void inputArray(int *array, int *total){
    do{
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", total);
        if(*total < 1 || *total > MAX){
            printf("Nhap lai so phan tu\n");
        }
    }while(*total < 1 || *total > MAX);

    for(int i = 0; i < *total; i++){
        printf("Nhap phan tu arr[%d]=", i);
        scanf("%d", (array + i));
    }
}

void displayArray(int *array, int total){
    printf("\nCac phan tu cua mang: \n");
    for(int i = 0; i < total; i++){
        printf("%d  ", *(array + i));
    }
}

void countEvenOdd(int *arr, int n, int *even, int *odd){
    *even = 0;
    *odd = 0;

    for(int i = 0; i < n; i++){
        if(*(arr + i) % 2 == 0){
            (*even)++;
        } else {
            (*odd)++;
        }
    }
}

float average(int *arr, int n){
    float sum = 0;
    for(int i = 0; i < n; i++){
        sum += *(arr + i);
    }
    return sum / n;
}
