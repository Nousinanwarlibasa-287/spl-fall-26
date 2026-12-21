#include <stdio.h>
int main(){
    int i,len=0;
    char str[100];
    puts("Enter any string:");
    gets(str);

    for(i=0;str[i]!='\0';i++){
        len++;
    }
    for(i=0;i<len;len++){
        if(str[i]!=str[len-i-1]){
            printf("Not pallindrome");
            break;
        }
        else{
            printf("Pallindrome");
            break;
        }
    }
}
