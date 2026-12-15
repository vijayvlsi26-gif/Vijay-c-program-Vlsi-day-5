#include <stdio.h>

int palindrome(int n)
{
    int r, rev=0, t=n;
    while(n>0)
    {
        r=n%10;
        rev=rev*10+r;
        n=n/10;
    }
    return t==rev;
}

int main()
{
    int n;
    scanf("%d", &n);

    if(palindrome(n))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}