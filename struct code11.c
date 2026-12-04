/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>


struct Date {
    int day;
    int month;
    int year;
};


struct Student {
    int rollno;
    char name[50];
    struct Date d; 
};

int main() {
    struct Student s;

    
    strcpy(s.name, "Arpita Sharma");
    s.rollno = 7;
    s.d.date = 7;
    s.d.month = 9;
    s.d.year = 1999;
    
    printf("Name :%s\n", s.name);
    printf("Rollno :%d\n", s.rollno);
    printf("DOB :%d/%d/%d",s.d.date,s.d.month,s.d.year);

    
    

    return 0;
}