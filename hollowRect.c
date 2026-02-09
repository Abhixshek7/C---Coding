#include<stdio.h>
int main(){
    int length,breadth;
    printf("Enter the length of the rectange = ");
    scanf("%d",&length);
    printf("Enter the breadth of the rectangle = ");
    scanf("%d",&breadth);
    for(int i=1;i<=length;i++){
        for(int j=1;j<=breadth;j++){
            if(i==1 || i==length || j==1|| j==breadth){
                printf("* ");
            }else{
                printf("  ");
            }
            
        }
        printf("\n");
    }
    return 0;
}