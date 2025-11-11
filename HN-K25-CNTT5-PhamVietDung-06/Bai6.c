#include <stdio.h>

int max (int arr[], int n){
	int max = arr[0];
	
	for (int i=0; i<n; i++){
		if (arr[i] > max){
			max = arr[i];
		}
	}
	return max;
}

int main (){
	int n;
	
	printf ("Nhap so phan tu cua mang: ");
	scanf ("%d", &n);
	
	int arr[n];
	
	for (int i=0; i<n; i++){
		printf ("Nhap phan tu thu %d: ", i + 1);
		scanf ("%d", &arr[i]);
	}
	
	int soLonNhat = max(arr , n);
	
	printf ("So lon nhat trong mang la: %d\n", soLonNhat);
	
	return 0;
	
}
