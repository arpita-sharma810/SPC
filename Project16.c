
#include <stdio.h>

    
int main()
    {
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
    if(age>=18){
        printf("you can drive");
    }else{
        printf("you cant drive not eligible");
        return 0;
    }
}   
    
    
