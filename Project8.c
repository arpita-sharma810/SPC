

#include <stdio.h>
    
    int main()
{
    int array[3][3];
    
    int i,j;
    for(i=0;i<3;i++){
        
        for(j=0;j<3;j++){
            
            scanf("%d",&array[i][j]);
        }
    }
    int sum = 0;
    
        for(i=0;i<3;i++){
            
            sum = sum+array[i][i];
        
        printf("\n");
    }
    printf("%d",sum);

    return 0;
}
