#include<stdio.h>
int main(){
	int st1,st2,i;
	printf("Enter the no of stair at which u currently are:\n");
	scanf("%d",&st1);
	printf("Enter the no of stair at which u wanna go to:\n");
	scanf("%d",&st2);
	if(st1>0&&st2>0&&st2>=st1)
	{
		for(i=st1;i<=st2;i++)
		{
			printf("%d \n",i);
		}
	}
	else
	{
		return -1;
	}
	return 0;
}
	