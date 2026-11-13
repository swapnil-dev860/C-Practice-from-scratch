#include<stdio.h>
int main(){
	int a=5,b=4,c;
	c=a&b;
	printf("a&b is %d\n",c);
	c=a|b;
	printf("a|b is %d\n",c);
	c=a>>2;
	printf("a>>2 is %d\n",c);
	c=a<<2;
	printf("a<<2 is %d\n",c);
	return 0;
}