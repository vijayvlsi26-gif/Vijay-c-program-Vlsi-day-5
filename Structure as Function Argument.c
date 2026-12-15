#include <stdio.h>
struct Student
{
    int roll;
    char name[30];
    float marks;
};
void display(struct Student s)
{
    printf("%d %s %.2f",s.roll,s.name,s.marks);
}
int main()
{
    struct Student s;
    scanf("%d%s%f",&s.roll,s.name,&s.marks);
    display(s);
    return 0;
}