#include <stdio.h>
int main()
{
    int a, b;
    scanf ("%d", &a);
    if (a<10000 && a>999)
    {
        b=a%100;
        a=a/100;
        a=a%100;
        if (a==b)
        {
            printf ("1");
        }
        else 
        {
            printf ("0");
        }
    }
    else
    {
        printf ("Enter a four digit number");
    }
    return 0;
}