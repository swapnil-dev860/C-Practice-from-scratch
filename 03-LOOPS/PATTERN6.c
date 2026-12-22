#include<stdio.h>
int main()
{
	int a,b,count=0;
	for(a=1;a<=5;a++)
	{
		for(b=1;b<=a;b++)
		{
			count+=1;
			printf("%d \t",count);
		}
		printf("\n");
	}
	return 0;
}