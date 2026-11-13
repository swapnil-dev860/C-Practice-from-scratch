#include<stdio.h>
int main(){
    int N,original,digit,rev_num=0;
    printf("Give a no to check the palindrome:");
    scanf("%d",&N);
    original=N;
    while(N>0)
    {
        digit=N%10;
        rev_num=rev_num*10 + digit;
        N=N/10;
    }
    if(original == rev_num )
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not a plaindrome");
    }
    return 0;
}
