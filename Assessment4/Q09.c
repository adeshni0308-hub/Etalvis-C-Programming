#include <stdio.h>
int main()
{
   int a=1,b=0;
    loop:if (a<100)
    {
        if (a>9 && a/10==7 && a%2!=0)
        {
            b=b+a;
        }
        a=a+1;
        goto loop;
    }
    printf("%d",b);
    return 0;
}