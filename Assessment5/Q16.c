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