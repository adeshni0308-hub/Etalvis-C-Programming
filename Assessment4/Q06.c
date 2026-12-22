#include <stdio.h>
int main()
{
   int a=1;
    loop:if (a<20)
    {
        if (a>9 && a%2!=0)
        {
            printf("%d\n",a);
        }
        a=a+1;
        goto loop;
    }
    return 0;
}