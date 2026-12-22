#include<stdio.h>
int main(){
	int count=0;
	for(int i=1;i<=5;i++)
	{
		for(int j=1;j<=i;j++)
		{
			count += 1;
			if(count%2==0)
			{
				printf("0 \t");
			}
			else
			{
				printf("1 \t");
			}
		}
		printf("\n");
	}
	return 0;
}