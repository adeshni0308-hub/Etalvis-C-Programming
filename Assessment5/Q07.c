#include <stdio.h>
int main ()
{
    int a,b,c;
    for(a=10;a<100;a++)
        {
            if(a%2!=0)
            {
                b=a%10;
                c=a/10;
                if(c+b==7)
                {
                    printf("%d\n",a);
                }
            }
        }
    return 0;
}