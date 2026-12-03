
#include <stdio.h>
/*pointer is variable that store the address of another variable*/
int main()
{
 int x = 10;
 int*pointer = &x;
 printf("%p\n",&x);
 printf("%p\n",pointer);
 printf("%p\n",&pointer);
 printf("%d\n",*pointer);
    
    
}
