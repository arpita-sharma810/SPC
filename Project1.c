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
    strcpy(e1.name , "Arpita Sharma");
    e1.h.basic = 10000;
    e1.h.da = 20000;
    e1.h.hra = 5000;
    printf("employee id %d\n", e1.employid);
    printf("name %s\n", e1.name);
    printf("gross salary %.2f", e1.h.basic+e1.h.da+e1.h.hra);
    

    return 0;
}
