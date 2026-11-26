
#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    for(int k=0; k<t; k++)
    {
        char grid[10][11];

        for(int i=0; i<10; i++){
            scanf("%s", grid[i]);
        }

        int ans = 0;

        for(int i=0; i<10; i++){
            for(int j=0; j<10; j++){

                if(grid[i][j]=='X'){

                    int v1 = j+1;
                    int v2 = 10-j;
                    int v3 = i+1;
                    int v4 = 10-i;

                    int min = v1;

                    if(v2 < min){
                        min = v2;
                    }

                    if(v3 < min){
                        min = v3;
                    }

                    if(v4 < min){
                        min = v4;
                    }

                    ans += min;
                }
            }
        }

        printf("%d\n", ans);
    }

    return 0;
}
