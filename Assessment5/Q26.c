#include <stdio.h>
int main()
{
    int a,b=63;
    for(a=9999;a>999;a--)
    {
        if(a%b==0)
        {
            printf("%d",a);
            break;
        }
    }
    return 0;
}