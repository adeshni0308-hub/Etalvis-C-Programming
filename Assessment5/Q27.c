#include <stdio.h>
int main()
{
    int a,b=0,c,d=0,e;
    for(a=1;a<100000;a++)
    {
        e=a;
        b=0;
        while(e>0)
        {
            c=e%10;
            b=b+c;
            e=e/10;
        }
        if (b==14)
        {
            d=d+1;
        }
    }
    printf("%d",d);
    return 0;
}