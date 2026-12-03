
    
    

// Get input from the user and if divisible by 3 and 5
// print yes or no

 #include<stdio.h>
 
 int main(){
    
    int num;
    printf("Enter a number :");
    scanf("%d", &num);
    
    if(num%3 == 0 && num%5==0){
        printf("yes");
    }else{
        printf("no");
    }
}
