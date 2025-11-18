#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100

void inputArray(int *array, int *total);
void displayEvenElement(int *array, int total);
void displayPrimeElement(int *array, int total);
int isPrime(int x);
void inverseArray(int *array, int total);
void sortingArray(int *array, int total, int sortingType);

int main(){
	int choose;
	int backToMenu = 1;
	int arr[MAX];
	int n, sortingType;
	
	while(1){
		system("cls");
		printf("-------------- MENU ---------------");
		printf("\n1. Nhap vao so phan tu va tung phan tu");
		printf("\n2. In ra cac phan tu la so chan");
		printf("\n3. In ra cac phan tu la so nguyen to");
		printf("\n4. Dao nguoc mang");
		printf("\n5. Sap xep mang");
		printf("\n6. Nhap vao 1 phan tu va tim kiem phan tu trong mang");
		printf("\n7. Thoat");
		printf("\nMoi nhap chuc nang:");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				inputArray(arr,&n);				
				break;
			case 2:
				displayEvenElement(arr,n);
				fflush(stdin);
				getchar();
				break;
			case 3:
				displayPrimeElement(arr,n);
				fflush(stdin);
				getchar();
				break;
			case 4:
				inverseArray(arr,n);
				fflush(stdin);
				getchar();
				break;
			case 5:
				while(backToMenu){
					printf("\n1. Tang dan");
					printf("\n2. Giam dan");
					printf("\n3. Back to menu");
					printf("\nMoi ban chon: ");
					scanf("%d",&sortingType);
					switch(sortingType){
						case 1:
							sortingArray(arr,n,1);
							break;
						case 2:
							sortingArray(arr,n,2);
							break;
						case 3:
							backToMenu = 0;
							break;
						default:
							printf("\nLoi - ban khong chon tu 1 den 3");
					}
				}				
				break;
			case 6:
				fflush(stdin);
				getchar();
				break;
			case 7:
				exit(0);
			default:
				printf("\nLoi - Ban khong chon tu 1 den 7");
		}
	}
}

void inputArray(int *array, int *total){
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",total);
		if(*total<1 || *total>MAX){
			printf("\nNhap lai so phan tu cua mang\n");
		}
	}while(*total<1 || *total>MAX);
	
	for(int i=0;i<*total;i++){
		printf("Nhap phan tu thu %d: ",(i+1));
		scanf("%d",(array+i));
	}
}

void displayEvenElement(int *array, int total){
	printf("\nCac phan tu la so chan cua mang: \n");
	for(int i=0;i<total;i++){
		if(*(array+i)%2==0){
			printf("%d  ",*(array+i));
		}
	}
}

void displayPrimeElement(int *array, int total){
	printf("\nCac phan tu la so nguyen to cua mang:\n");
	for(int i=0;i<total;i++){
		if(isPrime(*(array+i))){
			printf("%d  ",*(array+i));
		}
	}
}

int isPrime(int x){
	if(x<2){
		return 0;
	}
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}

void inverseArray(int *array, int total){
	int temp;
	for(int i=0;i<total/2;i++){
		temp = array[i];
		array[i] = array[total-1-i];
		array[total-1-i] = temp;
	}
	printf("\nMang sau khi dao nguoc:\n");
	for(int i=0;i<total;i++){
		printf("%d  ",array[i]);
	}
}

void sortingArray(int *array, int total, int sortingType){
	for(int i=1;i<total;i++){
		int j=i-1;
		int temp = array[i];
		switch(sortingType){
			case 1:
				while(j>=0 && array[j]>temp){
					array[j+1] = array[j];
					j--;
				}
				array[j+1] = temp;
				break;
			case 2:
				while(j>=0 && array[j]<temp){
					array[j+1] = array[j];
					j--;
				}
				array[j+1] = temp;
				break;
		}
	}
	printf("\nMang sau khi sap xep: \n");
	for(int i=0;i<total;i++){
		printf("%d  ",array[i]);
	}
}
