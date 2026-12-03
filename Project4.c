

#include <stdio.h>

int main()
{
    int price,items=0,total=0;
    
    do{
        scanf("%d",&price);
        
        if(price>0){
            items++;
            total+=price;
        }
    }
    while(price != 0);
    
    printf("Items %d",items);
    printf("Total %d",total);
    return 0;
}
