#include<stdio.h>
void add(int,int);
int main(){
	int a,b;
	printf("Enter the values of a: b:");
	scanf("%d %d ",&a,&b);
	add(a,b);
	return 0;
}

void add(int c , int d){
	int x;
	x=c+d;
	printf("%d",x);
}