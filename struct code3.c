/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>


struct student {
    char name[40];
    int rollno;
    int age;
};

int main()
{
    
    struct student s[3];
    int i;
    for(i=0; i<3; i++){
        
        scanf("%s", &s[i].name);
        scanf("%d", &s[i].rollno);
        scanf("%d", &s[i].age);
    }
    
    for(i=0; i<3; i++){
        
        printf("name %s", s[i].name);
        printf("rollno %d", s[i].rollno);
        printf("age %d", s[i].age);
        printf("\n");
        
    }
    

    return 0;
}