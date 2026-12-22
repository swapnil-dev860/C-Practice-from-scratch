#include<stdio.h>
int main(){
	int sum=0,digit,num=0,temp_i;
	for(int i=1000;i<=9999;i++)
	{
		temp_i=i;
		sum=0;
		for(int j=1;j<=4;j++)
		{
			digit=temp_i%10;
			sum=sum+digit;
			temp_i=temp_i/10;
		}
		if(sum%2==0)
		{
			num+=1;
			printf("%d\t",i);
		}
	}
	printf("\n \n No of four digit numbers with even individual digit sum is:%d",num);
	return 0;
}