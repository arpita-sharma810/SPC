
#include <stdio.h>
/*pointer is variable that store the address of another variable*/
int main()
{
    int a = 17;
    int b = 19;
    int*x = &a;
    int*y = &b;
    *y+=2;
    *y = *x;
    printf("%d",b);
}
