#include <stdio.h>
int main()
{
   int a,b,d=0,e,f,g;
   scanf("%d",&a);
   if (a>0)
    {
       f=a;
       g=a;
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
       };
       a=a/d;
       if(a%2==0)
       {
          printf("%d",g);
       }
       else
       {
          g=g-d;
          printf("%d",g);
       }
    }
    return 0;
}