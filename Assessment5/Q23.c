#include <stdio.h>
int main()
{
    int a,c,d=0;
    scanf("%d",&a);
    while(a>0)
    {
        c=a%10;
        if(c==1 || c==4 || c==9)
        {
            d=d+1;
        }  
        a=a/10;
    }
    printf("%d",d);
    return 0;
}