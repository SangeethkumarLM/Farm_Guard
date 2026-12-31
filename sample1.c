#include <stdio.h>

int main(void)
{
    char name[20];
    printf("Type your name:\n");
    scanf("%19s", name);
    printf("%s\n", name);
    return 0;
}