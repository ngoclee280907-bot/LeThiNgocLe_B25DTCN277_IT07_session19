#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100

void inputArray(int *arr, int *n);
void displayArray(int *arr, int n);
int arrayLength(int n);
int sumArray(int *arr, int n);
int findMax(int *arr, int n);

int main() {
    int arr[MAX];
    int n = 0;
    int choice;

    while(1) {
        printf("\n---------- MENU ----------");
        printf("\n1. Nhap vao so phan tu va tung phan tu");
        printf("\n2. Hien thi cac phan tu trong mang");
        printf("\n3. Tinh do dai mang");
        printf("\n4. Tinh tong cac phan tu trong mang");
        printf("\n5. Hien thi phan tu lon nhat");
        printf("\n6. Thoat");
        printf("\n---------------------------");
        printf("\nNhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                inputArray(arr, &n);
                break;
            case 2:
                displayArray(arr, n);
                break;
            case 3:
                printf("Do dai mang la: %d\n", arrayLength(n));
                break;
            case 4:
                printf("Tong cac phan tu trong mang la: %d\n", sumArray(arr, n));
                break;
            case 5:
                if(n > 0)
                    printf("Phan tu lon nhat trong mang la: %d\n", findMax(arr, n));
                else
                    printf("Mang rong!\n");
                break;
            case 6:
                exit(0);
            default:
                printf("Lua chon khong hop le. Nhap lai.\n");
        }
    }

    return 0;
}

void inputArray(int *arr, int *n) {
    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", n);
        if(*n < 1 || *n > MAX)
            printf("Nhap lai so phan tu (1-%d)\n", MAX);
    } while(*n < 1 || *n > MAX);

    for(int i = 0; i < *n; i++) {
        printf("Nhap arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}

void displayArray(int *arr, int n) {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for(int i = 0; i < n; i++) {
        printf("%d  ", *(arr + i));
    }
    printf("\n");
}

int arrayLength(int n) {
    return n;
}

int sumArray(int *arr, int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int findMax(int *arr, int n) {
    int max = *(arr);
    for(int i = 1; i < n; i++) {
        if(*(arr + i) > max)
            max = *(arr + i);
    }
    return max;
}
