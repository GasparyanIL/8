#include "8.h"

int erase_half_sum(double* a, int n) {

	int k = 1;
	double* help = (double*)malloc(sizeof(double) * n);
	help[0] = a[0];

	for (int i = 1; i < n - 1; i++) {
	
		if (fabs((a[i - 1] + a[i + 1]) / 2 - a[i]) >= e) {
		
			help[k++] = a[i];
		
		}

	}
	help[k] = a[n - 1];

	for (int i = 1; i < k + 1; i++) {

		a[i] = help[i];

	}

	free(help);

	return k + 1;

}