#include<stdio.h>

int main()
{
    int i;
    int count=0;
    int n;
    char name[100];
    printf("enter no.");
    scanf("%d",&n);
    printf("enter array element");
    scanf("%s",&name);
    for(i=0;i<=n;i++)
    {
        if(name[i]=='a'||name[i]=='e'||name[i]=='o'||name[i]=='i'||name[i]=='u')
        {
            count++;
        }
    }
    printf("%d",count);
}