#include <stdio.h>
#include <stdlib.h>

/*
	BAI NANG CAO
*/

int main() {
	int a[] = {50, 10, 100, -50, 1000, -50, 1, 1001};
	int t;

	for(int i = 1; i < 8; i++) {
		if(a[0] > a[i]) {
			t = a[0];
			a[0] = a[i];
			a[i] = t;
		}
	}

	printf("After swapping, the array now is\n");
	for(int i = 0; i < 8; i++) {
		printf("%d ", a[i]);
	}

	return 0;
}
