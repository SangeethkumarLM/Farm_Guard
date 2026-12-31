#include<stdio.h>
#include<stdlib.h>

int main()
{
    char *buffer=malloc(sizeof(char)*5);
    char *next=malloc(sizeof(char)*5);
    fgets(buffer,5,stdin);
    fgets(next,5,stdin);
    printf("Buffer:%s\n",buffer);
    printf("next:%s\n",next);
    return 0;
}