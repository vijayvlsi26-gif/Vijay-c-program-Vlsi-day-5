#include <stdio.h>

void calculate(int a[], int n)
{
    int i, sum=0;
    for(i=0; i<n; i++)
        sum+=a[i];

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", (float)sum/n);
}

int main()
{
    int a[100], n, i;
    scanf("%d", &n);

    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    calculate(a,n);
    return 0;
}