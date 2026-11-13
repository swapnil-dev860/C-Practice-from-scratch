#include<stdio.h>
int add(void);
int main(){
	int x;
	printf("User defined functions:\n");
	x=add();
	printf("%d",x);
	return 0;
}

int add(){
	int a=10,b=5,c;
	c=a+b;
	return c;
}