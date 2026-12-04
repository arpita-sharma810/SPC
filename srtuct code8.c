/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

struct student{
    
    int rollno;
    
    int m1 , m2 , m3;
};

void percentage(struct student *s1){
    printf("percentage %.2f", (s1->m1+s1->m2+s1->m3)/300.00*100);
}

void maxmarks(struct student *s1){
    int max=0;
    
    if(s1->m1>max){
        max = s1->m1;
    }
    
    if(s1->m2>max){
        max = s1->m2;
    }
    
    if(s1->m3>max){
        max=s1->m3;
    }
    printf("\n maximum marks are %d", max);
}
void totalmarks(struct student *s1){
    
    int marks1 , marks2 , marks3;
    printf("enter the marks of 3 students");
    scanf("%d %d %d", &marks1 , &marks2 , &marks3);
    
    s1->m1=marks1;
    s1->m2=marks2;
    s1->m3=marks3;
    
    printf("total marks %d\n", s1->m1+s1->m2+s1->m3);
}

int main()
{
    
    struct student stu1 , stu2 ;
    
    totalmarks(&stu1);
    percentage(&stu1);
    maxmarks(&stu1);
    totalmarks(&stu2);
    percentage(&stu2);
    maxmarks(&stu2);
    
    
    
    return 0;
}