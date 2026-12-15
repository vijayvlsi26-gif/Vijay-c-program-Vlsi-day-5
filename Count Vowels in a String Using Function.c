#include <stdio.h>

int vowels(char s[])
{
    int i, c=0;
    for(i=0; s[i]!='\0'; i++)
    {
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||
           s[i]=='o'||s[i]=='u'||
           s[i]=='A'||s[i]=='E'||s[i]=='I'||
           s[i]=='O'||s[i]=='U')
            c++;
    }
    return c;
}

int main()
{
    char s[100];
    scanf("%s", s);
    printf("Vowels = %d", vowels(s));
    return 0;
}