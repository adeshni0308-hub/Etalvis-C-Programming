#include <stdio.h>
int main()
{
   int a,b=2,c,d=0,e;
   scanf("%d",&a);
   while(a>0)
{
    e=a%10;
   if (e==2)
   {
      d=d+1;
   }
   else if (e>2)
   {
      for(b=2;b<e;b++)
      {
        c=e%b;
        if(c==0)
        {
            break;
        }
      }
      if(b==e)
      {
         d=d+1;
      }
   }
   a=a/10;
}
printf("%d",d);
   return 0;
}