#include <stdio.h>
#include <stdlib.h>

void sort(int A[], int n) {
	if (n <= 1) return;

	int *B = (int *)malloc((size_t)n * sizeof(int));
	if (!B) return;

	int i1, i2, j, s, k;
	for (s = 1; s < n; s *= 2) {
		    for (k = 0; k < n; k += 2 * s) {
			            for (i1 = k, i2 = k + s, j = k; j < n && j < k + 2 * s; j++) {
					                if (i2 >= n || (i1 < k + s && i1 < n && (i2 == k + 2 * s || A[i1] <= A[i2])))
								                B[j] = A[i1++];
							            else
									                    B[j] = A[i2++];
								            }
				        }
		        for (j = 0; j < n; j++) A[j] = B[j];
	}

	free(B);
}

void print_array(const int A[], int n) {
	for (int i = 0; i < n; i++) {
		printf("%d ", A[i]);
	}
	printf("\n");
}

int main(void) {
	int A[] = {8, 4, 3, 6, 9, 7, 5, 10};
	int n = (int)(sizeof(A) / sizeof(A[0]));

	printf("Before: ");
	print_array(A, n);

	sort(A, n);

	printf("After:  ");
	print_array(A, n);

	return 0;
}
