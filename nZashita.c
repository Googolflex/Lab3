#include <stdio.h>

void F1(char c[]) {
	int i, j;
	for (i = 0; c[i] != '\0'; i++);
	for (j = 0, i--; i > j; i--, j++) {
		char s = c[i];
		c[i] = c[j];
		c[j] = s;
	}
}

int main(void) {
	char s[] = "abcdef";

	printf("Before: %s\n", s);
	F1(s);
	printf("After:  %s\n", s);

	return 0;
}
