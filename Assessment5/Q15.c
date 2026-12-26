#include <stdio.h>
int main()
{
    int a,b=0,c,d=1,e;
    scanf("%d",&a);
    e=a;
    for(a;a>0;b++)
    {
        a=a/10;
    }
    b=b-1;
    for(b;b>0;b--)
    {
        d=d*10;
    }
    c=e/d;
    if(c%2==0)
    {
        printf("%d",e);
    }    
    else
    {
        e=e-d;
        printf("%d",e);
    }
    return 0;
}