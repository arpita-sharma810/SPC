

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
 int main(){
     srand(time(NULL));
     
     
     int randomnumber = rand()%10;
     printf("%d",randomnumber);
     
     
 return 0;
 }
