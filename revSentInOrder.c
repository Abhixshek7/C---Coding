#include<stdio.h>
#include<string.h>

void rev(char str[100],int start,int end){
    // int start = 0;
    // int end = strlen(str)-1;
    while(start<end){
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;     
    }
    
}

int main(){
    char str[100];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")] = '\0';
    // rev(str);
    // printf("%s",str);
    int start = 0;
    for(int i=0;str[i]!='\0';i++){
        if(str[i]==' '|| str[i]=='\n'){
            rev(str,start,i-1);
            start = i+1;
        }
    }
    rev(str,start,strlen(str)-1);
    printf("%s",str);

}