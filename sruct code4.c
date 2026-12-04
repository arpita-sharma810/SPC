/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>


struct employee {
    char name[40];
    int id;
    int monthlysalary;
    int annualsalary;
};

int main()
{
    
    struct employee s[5];
    int i;
    for(i=0; i<5; i++){
        
        scanf("%s", &s[i].name);
        scanf("%d", &s[i].id);
        scanf("%d", &s[i].monthlysalary);
    }
    
    for(i=0; i<3; i++){
        
        printf("name %s", s[i].name);
        printf("id %d", s[i].id);
        printf("monthlysalary %d", s[i].monthlysalary);
        printf("annualsalary %d", s[i].monthlysalary*12);
        printf("\n");
        
    }
    

    return 0;
}