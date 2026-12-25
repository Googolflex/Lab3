#include <stdio.h>

void bubble_sort(int A[], int n) {
	int i, found;
	do {
		found = 0;
		for (i = 0; i < n - 1; i++) {
			if (A[i] > A[i + 1]) {
				int cc = A[i];
				A[i] = A[i + 1];
				A[i + 1] = cc;
				found++;
			}
		}
	} while (found != 0);
}

void print_array(const int A[], int n) {
	for (int i = 0; i < n; i++) {
		printf("%d ", A[i]);
	}
	printf("\n");
}

int main(void) {
	int A[] = {8, 4, 3, 6, 9, 7, 5, 10};
	int n = sizeof(A) / sizeof(A[0]);

	printf("До сортировки:    ");
	print_array(A, n);

	bubble_sort(A, n);

	printf("После сортировки: ");
	print_array(A, n);

	return 0;
}
