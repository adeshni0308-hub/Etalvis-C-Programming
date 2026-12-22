#include <stdio.h>
int main()
{
   int a,b,c,d=0,e,f,g;
   scanf("%d",&a);
   if (a>0)
    {
        b=a%10;
        a=a/10;
       f=a;
       loop1:if (f>0)
       {
          f=f/10;
          d=d+1;
          goto loop1;
       }
       d=d-1;
       e=d;
       d=1;
       loop2: if(e>0)
       {
          b=b*10;
          d=d*10;
          e=e-1;
          goto loop2;
       }
       g=a%d;
       a=a/d;
       b=b+g;
       c=(b*10)+a;
    printf("%d",c);
    }
    return 0;
}