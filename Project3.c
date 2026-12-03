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
    struct student arpita;
    
    strcpy (arpita.name , "Arpita sharma");
    arpita.rollno = 17;
    arpita.marks = 670;
    arpita.add.houseno = 1100;
    arpita.add.pincode = 136027;
    strcpy(arpita.add.streetno ,"2");
    
    printf("Name %s\n", arpita.name);
    printf("Rollno %d\n",arpita.rollno);
    printf("Marks %d\n", arpita.marks);
    printf("Houseno %d\n", arpita.add.houseno);
    printf("Pincode %d\n", arpita.add.pincode);
    printf("Street no %s\n", arpita.add.streetno);
    
    
    

    return 0;
}


