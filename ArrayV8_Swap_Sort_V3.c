#include <stdio.h>
#include <stdlib.h>

/*
	SAP XEP MANG TANG DAN
	I: 05 con so - mang
	P: 5 -10 15 -20 25
	O: 5 con so duoc doi lai vi tri cho thich hop
*/

int main() {
	int a[] = {5, -10, 15, -20, 25}; //mang 5 => for < 5
	int t;

	printf("Before sorting, the arrays\n");
	for(int i = 0; i < 5; i++) {
		printf("%d ", a[i]);
	}

	printf("\n");

	//chot vi tri 0, so voi tat ca cac phan con lai, sau do quet
	//chot 0 quet tu 1 - 0 la nho nhat
	for(int i = 1; i < 5; i++) {
		if(a[0] > a[i]) {
			t = a[0];
			a[0] = a[i];
			a[i] = t;
		}
	}

	//Vi 0 lam moc, so voi tat ca phan con lai cua mang, chot 1, chot 1 quet tu 2
	for(int i = 2; i < 5; i++) {
		if(a[1] > a[i]) {
			t = a[1];
			a[1] = a[i];
			a[i] = t;
		}
	}

	printf("After sorting ascending, the arrays\n");
	for(int i = 0; i < 5; i++) {
		printf("%d ", a[i]);
	}

	return 0;
}
