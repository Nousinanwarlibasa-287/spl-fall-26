#include<stdio.h>
int main()
{
    char str[100];
    puts("Enter name:");
    gets(str);
    
    int i,w=0;
    for(i=0;str[i]!='\0';i++){
        if(str[i]== ' ' && str[i+1]==' ')
        w++;
    }
    printf("%d",w);
}