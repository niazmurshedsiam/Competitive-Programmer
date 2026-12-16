#include<stdio.h>
#include<string.h>
int main()
{
    char str[101];
    scanf("%s",str);
    int n = strlen(str);
    str[n-1] = '4';
    printf("%s\n",str);
    return 0;
}
