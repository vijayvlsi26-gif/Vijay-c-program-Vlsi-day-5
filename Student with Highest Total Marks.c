#include <stdio.h>
struct Student
{
    int roll,m1,m2;
    char name[30];
};
int main()
{
    struct Student s[50];
    int n,i,max=0,pos=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d%s%d%d",&s[i].roll,s[i].name,
              &s[i].m1,&s[i].m2);
        if(s[i].m1+s[i].m2>max)
        {
            max=s[i].m1+s[i].m2;
            pos=i;
        }
    }
    printf("%s %d",s[pos].name,max);
    return 0;
}