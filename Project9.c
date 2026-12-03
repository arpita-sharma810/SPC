

#include <stdio.h>

int main(){
    
    int array[3][2];
    
    int i,j;
    
    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            scanf("%d",&array[i][j]);
        }
    }
    
    for(j=0;j<2;j++){
        for(i=0;i<3;i++){
            printf("%d ",array[i][j]);
        }
        printf("\n");
    }
    return 0;
}
