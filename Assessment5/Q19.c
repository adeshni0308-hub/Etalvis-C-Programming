#include <stdio.h>
int main()
{
   int a,b=2,c;
   scanf("%d",&a);
   a=a/10;
   a=a%100;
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
      for(a;b<a;b++)
      {
        c=a%b;
        if(c==0)
        {
            printf("Not Prime");
            return 0;
        }
      }
      printf("Prime");
   }
   return 0;
}