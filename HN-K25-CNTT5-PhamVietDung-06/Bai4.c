#include <stdio.h>

void inMang (int a[], int n){
	printf ("Cac phan tu trong mang la: ");
	for (int i=0; i<n; i++){
		printf ("%d", a[i]);
	}
	printf ("\n");
}

int main (){
	int n;
	int arr[100];
	
	printf ("Nhap so luong phan tu: ");
	scanf ("%d", &n);
	
	for (int i=0; i<n; i++){
		printf ("Nhap phan tu thu %d: ", i+1);
		scanf ("%d", &arr[i]);
	}
	
	inMang(arr , n);
	
	return 0;
}
