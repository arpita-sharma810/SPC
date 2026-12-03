
#include <stdio.h>

int main()
{
    int n, magicnum=0, round=0,num;
    
    scanf("%d",&n);
    
    while(n>9){
        
        int sum=0;
        
        while(n>0){
            
            sum+= n%10;
            n = n/10;
        }
        
        n = sum;
        round++;
    }
    
    printf("magic number %d",n);
    printf("rounds %d",round);

    return 0;
}
