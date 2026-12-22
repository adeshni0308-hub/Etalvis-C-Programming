#include <stdio.h>
int main()
{
   int a,b=0;
    scanf("%d",&a);
    loop:if (a>0)
    {
        a=a/10;
        b=b+1;
        goto loop;
    }
    printf("%d",b);
    return 0;
}