#include<stdio.h>
int main()
{
	int a,b;
	for(a=1;a<=5;a++)
	{
		for(b=10;b>=6;b--)
		{
			printf("%d \t",b);
		}
		printf("\n");
	}
	return 0;
}