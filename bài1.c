#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100

void inputArray(int *array, int *total);
void displayArray(int *array, int total);
int findMax(int *arr, int n);

int main(){
    int arr[MAX];
    int n;

    inputArray(arr,&n);
    displayArray(arr,n);

    int max = findMax(arr,n);
    printf("\nPhan tu lon nhat cua mang la: %d",max);
    return 0;
}

void inputArray(int *array, int *total){
    do{
        printf("Nhap so phan tu cua mang: ");
        scanf("%d",total);
        if(*total<1 || *total>MAX){
            printf("Nhap lai so phan tu\n");
        }
    }while(*total<1 || *total>MAX);

    for(int i=0;i<*total;i++){
        printf("Nhap phan tu arr[%d]=",i);
        scanf("%d",(array+i));
    }
}

void displayArray(int *array, int total){
    printf("\nCac phan tu cua mang: \n");
    for(int i=0;i<total;i++){
        printf("%d  ",*(array+i));
    }
}

int findMax(int *arr, int n){
    int max = *(arr+0);
    for(int i=1;i<n;i++){
        if(*(arr+i) > max){
            max = *(arr+i);
        }
    }
    return max;
}
