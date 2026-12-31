#include<stdio.h>
#include<string.h>
int main()
{
    int i;
    char rev[5]="hello";
   int length=strlen(rev);
   for(i=length-1;i>=0;i--)
   {
    printf("%c",rev[i]);
   }
   return 0;
}