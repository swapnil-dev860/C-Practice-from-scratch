#include<stdio.h>
int main ()
{
	float num1,num2;
	float result=0;
	int choice;
	do 
	{
		printf("\n ********MENU******** \n");
		printf("\n 1.ADDITION ");
		printf("\n 2.SUBTRACTION ");
		printf("\n 3.MULTIPLICATION ");
		printf("\n 4.DIVISION  ");
		printf("\n 5.EXIT ");
		
		printf("\n Enter your choice:");
		scanf("%d",&choice);
		
		if(choice>=1 && choice<=4)
		{
			printf(" Give the value of num1:");
			scanf("%f",&num1);
			printf(" Give the value of num2:");
			scanf("%f",&num2);
			switch(choice)
			{
				case 1:
					result= (num1 + num2);
					printf("\n Sum of numbers is:%.2f\n",result);
					break;
				case 2: 
					result=num1-num2;
					printf("\n Difference  of numbers is:%.2f\n",result);
					break;
				case 3:
					result=num1*num2;
					printf("\n Product of numbers is:%.2f\n",result);
					break;
				case 4:
					if(num2!=0)
					{
					result=num1/num2;
					printf("\n Division of numbers is:%.2f\n",result);
					break;
					}
					else
					{
						printf("DIVISION BY 0 IS NOT POSSIBLE\n");
					}
					
			}
		}
			
		else if(choice!=5)
		{
			printf("\n Invalid choice");
		}
				
	}while(choice!=5);
	
	printf("\nProgram exited successfully");
	return 0;
}
	
		
	

