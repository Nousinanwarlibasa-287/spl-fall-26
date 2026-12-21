#include <stdio.h>
int main(){
    int i,len=0,tem=0;
    char str[100];
    printf("Enter any string:");
    for (i=0; str[[i]!='\0';i++]){
        len++;
    }
    for(i=0;i<len;i++){
        for(j=i;j<len;j++){
            if(str[i]>str[j]{
                tem=str[i];
                str[i]=str[j];
                str[j]=tem;
            }
        }
    }

}