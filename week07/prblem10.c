#include <stdio.h>
int main(){
    int i,add=0;
    char str[100];
    puts("Enter any string:");
    gets(str);

    for(i=0;str[i]!='\0';i++){
        if((str[i]>='0') && (str[i]<='9')){
            add+=str[i]-'0';
        }
    }
    printf("add:%d\n",add);
}

