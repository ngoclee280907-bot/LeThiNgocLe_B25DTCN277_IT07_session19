#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
int compareArrays(int *a, int *b, int n);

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
	
	printf("\nNhap mang b:\n");
	for(int i=0;i<n;i++){
		printf("Nhap phan tu b[%d]=",i);
		scanf("%d",&b[i]);
	}
	
	int result = compareArrays(a,b,n);
	if(result==1){
		printf("\nHai mang a va b bang nhau");
	}else{
		printf("\nHai mang a va b khac nhau");
	}
}

int compareArrays(int *a, int *b, int n){
	for(int i=0;i<n;i++){
		if(*(a+i)!=*(b+i)){
			return 0;
		}
	}
	return 1;
}