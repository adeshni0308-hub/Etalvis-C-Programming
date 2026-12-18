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
            printf ("Success");
        }
        else 
        {
            printf ("Failure");
        }
    }
    else
    {
        printf ("Enter a four digit number");
    }
    return 0;
}