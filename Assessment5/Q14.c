#include <stdio.h>
int main()
{
    int a,b,c,d=0,e=1,f,g;
    scanf("%d",&a);
    b=a%10;
    a=a/10;
    f=a;
    for(f;f>0;d++)
        {
            f=f/10;
        }
    e=d-1;
    d=1;
    for(b;e>0;e--)
        {
            b=b*10;
            d=d*10;
        }
    g=a%d;
    a=a/d;
    b=(b+g)*10;
    c=b+a;
    printf("%d",c);
    return 0;
}