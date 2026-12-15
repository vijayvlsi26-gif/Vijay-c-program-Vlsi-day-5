#include <stdio.h>

int add(int a,int b){return a+b;}
int sub(int a,int b){return a-b;}
int mul(int a,int b){return a*b;}
float divi(int a,int b){return (float)a/b;}

int main()
{
    int a,b,ch;
    scanf("%d%d%d",&a,&b,&ch);

    switch(ch)
    {
        case 1: printf("%d",add(a,b)); break;
        case 2: printf("%d",sub(a,b)); break;
        case 3: printf("%d",mul(a,b)); break;
        case 4:
            if(b!=0) printf("%.2f",divi(a,b));
            else printf("Cannot divide by zero");
            break;
        default: printf("Invalid Choice");
    }
    return 0;
}