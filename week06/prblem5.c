#include<stdio.h>
int main()
{
    char str[100];
    int i,add=0;
    printf("Enter any string:");
    gets(str);
    for (i=0;str[i]!='\0';i++){
        if(str[i]>='0' && str[i]<='9'){
            add+=str[i]-'0';
        }
    }
    printf("%d \n",add);

}