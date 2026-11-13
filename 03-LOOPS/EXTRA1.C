#include<stdio.h>
int main(){
	int i,N;
	printf("Enter the value of N:");
	scanf("%d",&N);
	if (N>0)
	{
		for(i=1;i<=N;i++)
		{
			printf("%d\n",i);
		}
	}
	else
	{
		return -1;
	}
	return 0;
}