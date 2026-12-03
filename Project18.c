

#include <stdio.h>

    
int main()
    {
    int marks;
    printf("Enter marks:");
    scanf("%d",&marks);
    if(marks>=40 && marks<100){
        printf("you are pass");
    }else if(marks<0 || marks>100){
        printf("invalid marks");
    }else{
        printf("you are fail");
    }
}   
    
    
