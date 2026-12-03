
#include <stdio.h>

int main()
{
    int data[2][2];
    
    int r,c;
    
    for(r=0;r<2;r++){
        
        for(c=0;c<2;c++){
            
            scanf("%d",&data[r][c]);
            
        }
    }
    int sum = 0;
    
    for(r=0;r<2;r++){
        
        for(c=0;c<2;c++){
            
            sum+= data[r][c];
        }
    }
    
    printf("2d array sum is given by %d",sum);
    
    
    
    return 0;
}
