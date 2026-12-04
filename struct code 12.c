/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

struct Hr{
    
    float basic;
    float hra;
    float da;
    
};

 typedef struct employee{
    
    int employid;
    char name[50];
    struct Hr h;
}employee;

int main() {
    
    employee e1;
    
    e1.employid = 1001;
    strcpy(e1.name , "Arpita sharma");
    e1.h.basic = 100000;
    e1.h.da = 200000;
    e1.h.hra = 50000;
    printf("employee id %d\n", e1.employid);
    printf("name %s\n", e1.name);
    printf("gross salary %.2f", e1.h.basic+e1.h.da+e1.h.hra);
    

    return 0;
}
