#include <stdio.h>
#define MAX 300

int main(void) 
{
	char input[MAX];
	char a = ' ';
	int len = 0;
	int outLen = 0;

	while(len < MAX)
	{
		scanf("%c", &a);
		if(a == '\n')
		{
			break;
		}
		input[len] = a;
		len++;
	}

	char res[MAX];

	while(1)
	{
		int i, j, found = 0;
		for(i = 0; i < len && !found; i++)
		{
			if(input[i] != '{')
			{
				continue;
			}

			for(j = i + 1; j < len; j++)
			{
				if(input[j] == '{')
				{
					break;
				}

				if(input[j] == '}')
				{
					found = 1;
					break;
				}

			}
		}

		if(!found)
		{
			break;
		}

		i--;

		for(int k = i + 1; k < j; k++)
		{
			res[outLen++] = input[k];
		}

		for(int k = i; k < len - (j - i + 1); k++)
		{
			input[k] = input[k + (j - i + 1)];
		}
		len -= (j - i + 1);

	}

	for(int k = 0; k < len; k++)
	{
		res[outLen++] = input[k];
	}
	
	res[outLen] = '\0';

	for(int k = 0; k < outLen; k++)
	{
		printf("%c", res[k]);
	}
	printf("\n");
	
	return 0;
}
