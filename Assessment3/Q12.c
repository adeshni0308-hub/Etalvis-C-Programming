#include <stdio.h>
int main()
{
    int a, b;
    scanf ("%d", &a);
    if (a<100 && a>9)
    {
        b=a%10;
        a=a/10;
        if (a>=b)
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
        printf ("Enter a two digit number");
    }
    return 0;
}