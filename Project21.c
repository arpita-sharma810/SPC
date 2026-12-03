
#include<stdio.h>
int main(){
    
    int age,id;
    printf("Enter your age :");
    scanf("%d", &age);
    
    printf("Enter your id 1 for yes 0 for no");
    scanf("%d", &id);
    
    char *result = (age>=18 && id==1)?"you can drive":
    "you are not eligible for drive";
    printf("%s", result);
    return 0;
    
    
    
}
