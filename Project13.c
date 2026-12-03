

#include <stdio.h>

int main()
{
    int array[3][2]={{1,2},{3,4},{5,6}};
    
    int r,c;
    
    for(r=0;r<3;r++){
        int sum=0;
        for(c=0;c<2;c++){
            sum+=array[r][c];
            
        }
        printf("row %d sum is %d\n",r,sum);
        
    }
    for(c=0;c<2;c++){
        int sum =0;
        for(r=0;r<3;r++){
            sum+=array[r][c];
        }
        printf("col %d sum is %d\n",c,sum);
    }

    return 0;
}
