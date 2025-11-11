#include <stdio.h>

int sum(int a , int b){
	int sum = a + b;
	return sum;
}

int main (){
	int x , y , kq;

	printf ("Nhap so thu nhat: ");
	scanf ("%d", &x);
	printf ("Nhap so thu hai: ");
	scanf ("%d", &y);
	
	kq = sum(x,y);
	
	printf ("Tong hai so la: %d\n", kq);
	
	return 0;
}
