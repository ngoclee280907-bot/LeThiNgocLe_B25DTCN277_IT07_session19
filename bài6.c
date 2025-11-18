#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
void copyArray(int *src, int *dest, int n);

int main(){
	int n;
	int a[100], b[100];
	
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<1 || n>100){
			printf("\nNhap lai n\n");
		}
	}while(n<1 || n>100);
	
	printf("\nNhap mang a:\n");
	for(int i=0;i<n;i++){
		printf("Nhap phan tu a[%d]=",i);
		scanf("%d",&a[i]);
	}
	
	//copy mang a sang mang b
	copyArray(a,b,n);
	
	printf("\nMang sau khi copy: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",b[i]);
	}
		
}

void copyArray(int *src, int *dest, int n){
	for(int i=0;i<n;i++){
		*(dest+i) = *(src+i);
	}
}
