#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        char str[4];
        scanf("%s",str);
        int flag = 1;
        if(str[0] != 'Y' && str[0] != 'y')
        {
            flag = 0;
        }
        if(str[1] != 'E' && str[1] != 'e'){
            flag = 0;
        }
        if(str[2] != 'S' && str[2] != 's'){
            flag = 0;
        }
        if(flag == 1){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
 return 0;
}
