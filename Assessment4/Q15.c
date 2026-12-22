#include <stdio.h>
int main()
{
   int a,b=2,c;
   scanf("%d",&a);
   if (a<=1)
   {
      printf("Not prime");
   }
   else if (a==2)
   {
      printf("Prime");
   }
   else if (a>2)
   {
      if (a%2==0)
      {
         printf("Not prime");
      }
      else
      {
         loop:if(b<a)
      {
         c=a%b;
         if(c==0)
         {
            printf("Not prime");
            return 0;
         }
         else
         {
            b=b+1;
         }
         goto loop;
      }
         printf("Prime");
   }
   }
   return 0;
}