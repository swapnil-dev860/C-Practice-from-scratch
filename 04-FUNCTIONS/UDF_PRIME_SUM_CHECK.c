#include<stdio.h>
void Isprime(int N)
{
	int is_prime;
	for(int i=1;i<=N;i++)
	{
		if(i==1)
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
	
}

int SumPrime(int M)
{
	int sum=0;
	int is_prime;
	for(int i=1;i<=M;i++)
	{
		if(i==1)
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
			sum=sum+i;
		}
	}
	return sum;
}

int main()
{
	int result ,num;
	printf("Enter a number:");
	scanf("%d",&num);
	printf("Prime Numbers:");
	Isprime(num);
	result=SumPrime(num);
	printf("\nSum of prime numbers=%d",result);
	return 0;
}









