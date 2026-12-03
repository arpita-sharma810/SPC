
// Get input from the user and if divisible by 3 and 5
// print yes or no

 #include<stdio.h>
 
 int main(){
    
    int num;
    printf("Enter a number :");
    scanf("%d", &num);
    char *result = (num%3==0 && num%5==0)?"yes" : "no";
    
    printf("%s", result);
    return 0;
}
