#include "8.h"

int main(void) {
	
	int n = 1, len = 1;
	int res;
	double a;
	double* arr;

	FILE* f = fopen("t.txt", "r");
	if (f == NULL) {
		printf("File error\n");
		return -1;
	}
	if (fscanf(f, "%lf", &a) != 1) {
		printf("File is empty\n");
		return 0;
	}

	arr = (double*)malloc(sizeof(double));
	arr[0] = a;

	while (fscanf(f, "%lf", &a) == 1) {
	
		n *= 2;
		len++;
		arr = (double*)realloc(arr, sizeof(double) * n);
		arr[len - 1] = a;

	}
	
	res = erase_half_sum(arr, len);

	for (int i = 0; i < res; i++) {
		printf("%lf\n", arr[i]);
	}

	free(arr);

	return 0;
}