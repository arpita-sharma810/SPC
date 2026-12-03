
#include <stdio.h>

int main()
{
    int a,b,c,d,e;
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    int defaultp = a+b*c/d-e;
    int controlled = (a+b)*c/(d-e);
    printf("%d\n",defaultp);
    printf("%d\n",controlled);

    return 0;
}
