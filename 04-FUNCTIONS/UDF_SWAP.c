#include<stdio.h>
void swap(int,int);
int main(){
    int a=10,b=20;
    swap(a,b);
    printf("%d ,%d",a,b);
    return 0;

}

void swap(int x,int y)
{
    x=x+y;
    y=x-y;
    x=x-y;
    printf("after swapping values of a and b are %d , %d\n",x,y);
}