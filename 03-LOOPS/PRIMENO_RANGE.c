#include<stdio.h>
int main(){
	int R1,R2,is_prime;
	printf("Enter the value of R1:");
	scanf("%d",&R1);
	printf("Enter the value of R2:");
	scanf("%d",&R2);
	printf("Prime no's,between the range (%d & %d) are: ",R1,R2);
	for(int i=R1;i<=R2;i++)
	{
		if(i<=1)
		{
			continue;
		}
		is_prime=1;
		for(int j=2;j<=i/2;j++)
		{
			if(i%j==0)
			{
				is_prime=0;
				break;
			}
		}
		if(is_prime==1)
		{
			printf("%d\t",i);
		}
	}
	return 0;
}