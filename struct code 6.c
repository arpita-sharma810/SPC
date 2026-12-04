/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

struct student{
    
    int rollno;
    
    int sub1 , sub2 , sub3;
};

void totalmarks(struct student *stu){
    
    stu->sub1=10;
    stu->sub2=20;
    stu->sub3=50;
    int total= stu->sub1+stu->sub2+stu->sub3;
    printf("total marks %d" ,total);
}

int main()
{
    
    struct student stu1 , stu2 ;
    
    totalmarks(&stu1);
    printf("\n");
    
    printf("%d", stu1.sub1);
    
    
    
    
    return 0;
}