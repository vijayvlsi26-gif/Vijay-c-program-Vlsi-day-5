#include <stdio.h>
struct Date
{
    int d,m,y;
};
struct Student
{
    int roll;
    char name[30];
    struct Date dob;
};
int main()
{
    struct Student s;
    scanf("%d%s%d%d%d",&s.roll,s.name,
          &s.dob.d,&s.dob.m,&s.dob.y);
    printf("%d %s %d/%d/%d",s.roll,s.name,
           s.dob.d,s.dob.m,s.dob.y);
    return 0;
}