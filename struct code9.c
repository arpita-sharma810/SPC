/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

typedef struct student{
    int id;
}student;

int main()
{
    student s1;
    s1.id = 10;
    student s2;
    s2.id = 20;
    
    printf("%d\n", s1.id);
    printf("%d\n", s2.id);
    

    return 0;
}