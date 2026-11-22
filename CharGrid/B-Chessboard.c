#include<stdio.h>
#include<string.h>
int main()
{
    char grid[8][8];
    for(int i=0;i<8;i++)
    {
        scanf("%s",grid[i]);
    }
    int c,r;
    for(int i=0;i<8;i++){
        for(int j=0;j<8;j++){
            if(grid[i][j]=='*'){
                c=i;
                r=j;
            }
        }
    }
    printf("%c%d\n",97+r,8-c);
    return 0;
}
