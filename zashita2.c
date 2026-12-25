#include <stdio.h>
#define MAX 300

int F12(char c[]) {
	for (int i = 0; c[i] != 0; i++) {
		if (c[i] == ' ') continue;
			for (int j = i + 1; c[j] != 0; j++) {
				int k;
				for (k = 0; i + k < j && c[i+k] == c[j+k]; k++);
				if (k >= 4) return i;
									}
	}
	        return -1;
}

int main(void) {
	char s[MAX];
	int i = 0;
	char temp = ' ';
	while(i < MAX)
	{
		scanf("%c", &temp);
		if(temp == '\n')
		{
			break;
		}
		s[i] = temp;
		i++;
	}
	printf("%d\n", F12(s));
	return 0;
}
