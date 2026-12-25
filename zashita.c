#include <stdio.h>
#define MAX 300

void F5(char c[]) {
	int j = 0;
	for (int i = 0; c[i] != '\0'; i++) {
		if (c[i] != ' ') {
			 c[j++] = c[i];
						            		}
	}
	c[j] = '\0';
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
	F5(s);
	printf("%s\n", s);
	return 0;
}
