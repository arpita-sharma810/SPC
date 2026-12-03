

#include <stdio.h>
int main(){
    int array[2][2];
    int i,j;
    
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            scanf("%d",&array[i][j]);
        }
    }
    for(j=0;j<2;j++){
        int sum=0;
        for(i=0;i<2;i++){
            sum+=array[i][j];
        }
        printf("sum of %d row is %d\n",j,sum);
    }
}
return 0;
}
    





















