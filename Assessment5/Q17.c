#include <stdio.h>
int main()
{
   int a,b=2,c,d,f=0,e;
   scanf("%d",&a);
   d=a;
   while(d>0)
   {
    e=d%10;
    d=d/10;
    f=f+e;
   }
   if(f==14)
   {
    if (a<=1)
   {
      printf("Not prime but some of digits is equal to 14");
   }
   else if (a==2)
   {
      printf("Prime and sum of digits is equal to 14");
   }
   else if (a>2)
   {
      for(a;b<a;b++)
      {
        c=a%b;
        if(c==0)
        {
            printf("Not Prime but sum of digits is equal to 14");
            return 0;
        }
      }
      printf("Prime and sum of digits is equal to 14");
   }
}
 else
   {
    if (a<=1)
   {
      printf("Not prime and sum of digits is not equal to 14");
   }
   else if (a==2)
   {
      printf("Prime and sum of digits is not equal to 14");
   }
   else if (a>2)
   {
      for(a;b<a;b++)
      {
        c=a%b;
        if(c==0)
        {
            printf("Not Prime and sum of digits is not equal to 14");
            return 0;
        }
      }
      printf("Prime and sum of digits is not equal to 14");
   }
}
   return 0;
}