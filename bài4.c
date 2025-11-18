#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100

void inputArray(int *arr, int *n);
void displayArray(int *arr, int n);
int countValue(int *arr, int n, int x);

int main(){
	int arr[MAX];
	int n;
	int x, count;

	
	inputArray(arr,&n);
	displayArray(arr,n);
	
	printf("\nNhap phan tu can tim: ");
	scanf("%d",&x);
	
	count = countValue(arr,n,x);
	if(count==0){
		printf("\nPhan tu %d khong xuat hien trong mang",x);
	}else{
		printf("\nPhan tu %d xuat hien %d lan trong mang",x,count);
	}
}

void inputArray(int *arr, int *n){
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",n);
		if(*n<1 || *n>MAX){
			printf("\nNhap lai so phan tu\n");
		}
	}while(*n<1 || *n>MAX);
	
	for(int i=0;i<*n;i++){
		printf("Nhap phan tu arr[%d]=",i);
		scanf("%d",(arr+i));
	}
}
void displayArray(int *arr, int n){
	printf("\nCac phan tu cua mang: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",*(arr+i));
	}
}

int countValue(int *arr, int n, int x){
	int count = 0;
	for(int i=0;i<n;i++){
		if(*(arr+i)==x){
			count++;
		}
	}
	return count;
}