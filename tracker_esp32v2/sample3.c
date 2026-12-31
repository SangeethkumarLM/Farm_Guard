#include<stdio.h>


int main()
{
    int sum=0;
    int start=1,end=10;
    while(start<=end)
    {
        sum+=start;
        start++;
    }
    printf("Sum:%d\n",sum);
    return 0;
}
