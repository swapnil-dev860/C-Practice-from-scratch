#include<stdio.h>
int diff(int,int);
int main(){
    int a,b,c;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    c=diff(a,b);
    printf("The diff of the two no is:%d",c);
    return 0;

}

int diff(int x,int y)
{
    int z;
    z=x-y;
    return z;
}
