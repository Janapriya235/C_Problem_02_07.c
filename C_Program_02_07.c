#include<stdio.h>
int main(){
    int n,x,y,z;
    printf("Enter two digit number");
    scanf("%d",&n);
    x = n/10;
    y = n%10;
    z = !(x-y);
    printf("%d",z);
}