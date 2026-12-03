#include <stdio.h>
#include <stdlib.h>

int main() {
	int a[] = {5, -10, -15, 20, -25};
	int t;

	printf("The array before sorting\n");
	for(int i = 0; i < 5; i++) {
		printf("%d ", a[i]);
	}

//	//chot value ap chot di quet voi chot mang
//	for(int z = 0; z < 5 - 1; z++) {
//		for(int i = z + 1; i < 5; i++) {
//			if(a[z] > a[i]) {
//				t = a[z];
//				a[z] = a[i];
//				a[i] = t;
//			}
//		}
//	}

	/*
		Syntax viet FOR long nhau
	*/
	for(int i = 0; i < 5 - 1; i++) {
		for(int j = i + 1; j < 5; j++) {
			if(a[i] > a[j]) {
				t = a[i];
				a[i] = a[j];
				a[j] = t;
			}
		}
	}

	printf("\n");
	printf("The array after sorting ascending\n");
	for(int i = 0; i < 5; i++) {
		printf("%d ", a[i]);
	}

	return 0;
}
