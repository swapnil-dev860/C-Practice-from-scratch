#include<stdio.h>
void add(void);
int main(){
	printf("User defined functions:\n");
	add();
	return 0;
}

void add(){
	int a=10,b=5,c;
	c=a+b;
	printf("%d",c);
}