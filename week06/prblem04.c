#include<stdio.h>
int main()
{
    char str[100];
    int i,len=0,tem=0;
    puts("Enter any name:");
    gets(str);

    for(i=0;str[i]!='\0';i++){
        len++;
    }

    for(i=0;i<len/2;i++){
        tem=str[i];
        str[i]=str[len-1-i];
        str[len-1-i]=tem;

    }
    puts(str);
}