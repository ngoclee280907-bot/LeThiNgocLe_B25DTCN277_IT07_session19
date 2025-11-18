#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100

void inputArray(int *arr, int *n);
void displayArray(int *arr, int n);
void average(int *arr, int n, float *result);

int main() {
    int arr[MAX];
    int n;
    float avg;

    inputArray(arr, &n);
    displayArray(arr, n);

    average(arr, n, &avg);
    printf("\nGia tri trung binh cua mang la: %.2f\n", avg);

    return 0;
}

void inputArray(int *arr, int *n) {
    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", n);
        if (*n < 1 || *n > MAX) {
            printf("Nhap lai so phan tu\n");
        }
    } while (*n < 1 || *n > MAX);

    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]=", i);
        scanf("%d", arr + i);
    }
}

void displayArray(int *arr, int n) {
    printf("\nCac phan tu cua mang: \n");
    for (int i = 0; i < n; i++) {
        printf("%d  ", *(arr + i));
    }
}

void average(int *arr, int n, float *result) {
    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    *result = sum / n;
}
