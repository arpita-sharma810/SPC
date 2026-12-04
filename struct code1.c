/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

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
    
    strcpy(parnika.name , "arpita sharma");
    parnika.rollno = 17;
    parnika.marks = 670;
    parnika.add.houseno = 1100;
    parnika.add.pincode = 136027;
    strcpy(parnika.add.streetno , "2");
    
    printf("name %s\n", arpita.name);
    printf("rollno %d\n", arpita.rollno);
    printf("marks %d\n", arpita.marks);
    printf("houseno %d\n", arpita.add.houseno);
    printf("pincode %d\n", arpita.add.pincode);
    printf("streetno %s\n", arpita.add.streetno);
    
    
    

    return 0;
}
