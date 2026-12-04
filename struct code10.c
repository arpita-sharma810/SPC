/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

struct address{
    int houseno;
    char streetno[50];
    int pincode;
};

struct student{
    char name[50];
    int rollno;
    int marks;
    struct address add;
};

int main()
{
    struct student parnika;
    
    strcpy(parnika.name , "parnika kundu");
    parnika.rollno = 17;
    parnika.marks = 670;
    parnika.add.houseno = 1100;
    parnika.add.pincode = 136027;
    strcpy(parnika.add.streetno , "streetno 2);
    
    printf("name %s\n", parnika.name);
    printf("rollno %d\n", parnika.rollno);
    printf("marks %s\n", parnika.marks);
    printf("houseno %s\n", parnika.houseno);
    printf("pincode %s\n", parnika.pincode);
    printf("streetno %s\n", parnika.streetno);
    
    
    

    return 0;
}