#include <stdio.h>
int main()
{
    int a,c,d=0;
    scanf("%d",&a);
    while(a>10)
    {
        c=a%100;
        if(c==16 || c==25 || c==36 || c==49 || c==64 || c==81)
        {
            d=d+1;
        }  
        a=a/10;
    }
    printf("%d",d);
    return 0;
}