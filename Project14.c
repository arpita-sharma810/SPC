
#include <stdio.h>
/*pointer is variable that store the address of another variable*/
int main()
{
 int a = 10;
 int b = 20;
 int*pointer = &a;
    printf("%d\n", *pointer);
    pointer = &b;
    printf("%d\n",*pointer);
}
