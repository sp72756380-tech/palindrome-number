#include<stdio.h>
int reverse(int n)
{
    int rev=0;
    while(n>0)
    {
    int digit=n%10;
rev=rev*10 +digit;
n=n/10;
    }
    return rev;
}
int main()
{
    int n;
    printf("enter a positive number");
    scanf("%d",&n);
    int rev=reverse(n);
    printf("originaln no=%d",n);
    printf("reverse no=%d",rev);
    if(n==rev)
    {
        printf("polindrome no");
    }
    else
    {
        printf("not polindrome no");
    }
    return 0;
}