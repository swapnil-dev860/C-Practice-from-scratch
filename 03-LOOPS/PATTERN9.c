#include<stdio.h>
int main(){
	for(int i=1;i<=6;i++)
	{
		for(int j=1;j<=10;j++)
		{
			if(i==1 || i==6 || j==1 || j==10)
			{
				printf("*\t");
			}
			else
			{
				printf(" \t");	
			}
		}
		printf("\n");
	}
	return 0;
}