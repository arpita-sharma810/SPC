

#include <stdio.h>

    
int main()
    {
    int age,id;
    printf("Enter your age:");
    scanf("%d",&age);
    printf("do you have id if yes 1 if no 0");
    scanf("%d",&id);
    if(age>=18&& id==1){
        printf("you can drive");
    }else{
        printf("you cant drive not eligible");
        return 0;
    }
}   
    
    
