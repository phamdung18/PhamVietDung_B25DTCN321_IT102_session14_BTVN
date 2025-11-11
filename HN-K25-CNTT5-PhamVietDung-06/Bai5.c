#include <stdio.h>

int tinhGiaiThua (int n){
	int gt = 1;
	for (int i=1; i<=n; i++){
		gt = gt * i;
	}
	return gt;
}

int main (){
	int x;
	printf ("Nhap mot so nguyen: ");
	scanf ("%d", &x);
	
	int kq = tinhGiaiThua(x);
	
	printf ("Giai thua cua %d la: %d\n", x , kq);
	
	return 0;
}
