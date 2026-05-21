#include<stdio.h>
int main()
{
    int s,c;
    s=0;
    for(c=5;c<=200;c=c+5)
    {
        s=s+c;
    }
     printf("Sum=%d",s);
return 0;
}