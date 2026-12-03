
#include<stdio.h>
#include<string.h>
#include<math.h>
#include<ctype.h>

int main()
{
    char str1[] ="hello";
    char str2[] ="world";
    
    // string function strlen()
    printf("%d\n", strlen(str1));
    
    printf("%d\n", strcmp(str1,str2));
    
    strcpy(str1,str2);
    printf("%s\n",str1);
    printf("%s\n",strcat(str1,str2));
    
    float value = 12.67;
    printf("%.2f\n",fabs(-value));
    printf("%.2f\n",pow(2,3));
    printf("%.2f\n",sqrt(value));
    printf("%.2f\n",floor(value));
    printf("%.2f\n",ceil(value));
    return 0;
}
