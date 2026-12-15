#include <stdio.h>
struct Student
{
    char name[30];
    int m[5];
};
int main()
{
    struct Student s;
    int i,total=0;
    float avg;
    scanf("%s",s.name);
    for(i=0;i<5;i++)
    {
        scanf("%d",&s.m[i]);
        total+=s.m[i];
    }
    avg=total/5.0;
    printf("Total=%d Average=%.2f\n",total,avg);
    if(avg>=90) printf("A Grade");
    else if(avg>=75) printf("B Grade");
    else if(avg>=50) printf("C Grade");
    else printf("Fail");
    return 0;
}