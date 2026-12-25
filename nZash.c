#include <stdlib.h>

void sort(int A[], int n) {
	int *B = (int *)malloc((size_t)n * sizeof(int));
	if (!B) return;

	int i1, i2, j, s, k;
	for (s = 1; s < n; s *= 2) {
		    for (k = 0; k < n; k += 2 * s) {
			            for (i1 = k, i2 = k + s, j = k; j < n && j < k + 2 * s; j++) {
					                if (i2 >= n || i2 == k + 2 * s || (i1 != k + s && A[i1] <= A[i2]))
								                B[j] = A[i1++];
							            else
									                    B[j] = A[i2++];
								            }
				        }
		        for (j = 0; j < n; j++) A[j] = B[j];
	}
	free(B);
}
