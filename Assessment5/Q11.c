#include <stdio.h>
int main ()
{
    int a,b=0;
    scanf("%d",&a);
    for(a;a>0;b++)
        {
        a=a/10;
        }
    printf("%d",b);
    return 0;
}