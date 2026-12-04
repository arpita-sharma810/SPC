/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>


struct student {
    int rollno;
    int marks;
};

int main()
{
    
    struct student s[3];
    int i;
    for(i=0; i<3; i++){
        
        scanf("%d", &s[i].rollno);
        scanf("%d", &s[i].marks);
    }
    
    for(i=0; i<3; i++){
        
        printf("rollno %d", s[i].rollno);
        printf("marks %d", s[i].marks);
        printf("\n");
        
    }
    

    return 0;
}