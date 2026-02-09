#include<stdio.h>
#define Max(a,b) (a>b?a:b)
#define Min(a,b)  (a<b?a:b)
int main(){
    int num1,num2,num3,num4;
    scanf("%d %d %d %d",&num1,&num2,&num3,&num4);
    int max = Max(Max(num1,num2),Max(num3,num4));
    int min = Min(Min(num1,num2),Min(num3,num4));
    int mid1 = Max(Min(num1,num2),Min(num3,num4));
    int mid2 = Min(Max(num1,num2),Max(num3,num4));
    if(mid1<mid2){
        int temp = mid1;
        mid1 = mid2;
        mid2  = temp;
    }
    printf("%d > %d > %d > %d",max,mid1,mid2,min);
}