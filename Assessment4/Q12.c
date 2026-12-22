#include <stdio.h>
int main()
{
   int a,b,c=0;
    scanf("%d",&a);
    loop:if (a>0)
    {
        b=a%10;
        a=a/10;
        c=c*10+b;
        goto loop;
    }
    printf("%d",c);
    return 0;
}