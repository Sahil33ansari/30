#include<stdio.h>
int add(int  x ,int y){
    return x+y;
}
int multi(int x , int y){
    return x*y;
}
int main(){
    int a,b;
    printf("Enter First Number : ");
    scanf("%d",&a);
    printf("Enter Second Number : ");
    scanf("%d",&b);
    printf("Sum of two digit = %d\n",add(a,b));
    printf("Multiply of two digit = %d",multi(a,b));

    return 0;
}