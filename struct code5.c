/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>


struct books {
    char bookname[40];
    int id;
    int price;

};

int main()
{
    
    struct books s[3];
    int i;
    for(i=0; i<3; i++){
        
        scanf("%s", &s[i].bookname);
        scanf("%d", &s[i].id);
        scanf("%d", &s[i].price);
    }
    
    for(i=0; i<3; i++){
        
        printf("bookname %s ", s[i].bookname);
        printf("id %d ", s[i].id);
        printf("price %d ", s[i].price);
        
        printf("\n");
        
    }
    
    printf("max price of book is");
    
    

    return 0;
}