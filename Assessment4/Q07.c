#include <stdio.h>
int main()
{
   int a=1,b,c;
    loop:if (a<100)
    {
        if (a>9 && a%2!=0)
        {
            b=a%10;
            c=a/10;
            if(c+b==7)
            {
                printf("%d\n",a);
            }
        }
        a=a+1;
        goto loop;
    }
    return 0;
}