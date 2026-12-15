#include <stdio.h>
struct Employee
{
    int id;
    char name[30];
    float basic,da,hra,gross;
};
int main()
{
    struct Employee e;
    scanf("%d%s%f",&e.id,e.name,&e.basic);
    e.da=e.basic*0.10;
    e.hra=e.basic*0.20;
    e.gross=e.basic+e.da+e.hra;
    printf("Gross Salary=%.2f",e.gross);
    return 0;
}