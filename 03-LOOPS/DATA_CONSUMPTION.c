#include<stdio.h>
int main()
{
	int data,i,maxdata=0,total=0,avg=0;
	for(i=1;i<=6;i++)
	{
		printf("Enter your monthly used data in GB for month %d:",i);
		scanf("%d",&data);
		total+= data;
		if(i==1)
		{
			maxdata=data;
		}
		else
		{
			if(data>maxdata)
			{
				maxdata=data;
			}
		}
		
	}
	avg=total/6.0;
	printf("The maximum data consumption of user is: %dGB \n",maxdata);
	printf("The total 6 month data consumption of user : %dGB\n",total);
	printf("The average monthly data consumption of user in 6 months : %dGB \n",avg);
	return 0;
}