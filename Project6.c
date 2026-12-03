

#include <stdio.h>

int main()
{
    int n, i, attendence,present=0;
    
    scanf("%d",&n);
    
    for(i=0;i<n;i++){
        
        scanf("%d", &attendence);
        
        if(attendence == 1){
            
            present++;
        }
    }
    
    printf("present %d",present);
    printf("Percentage %.2f",present*100.00/n);

    return 0;
}
