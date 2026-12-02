// program to find some of two user inputs numbers.
#include <stdio.h>
int main (){
    int a,b,c;
    printf("Enter two numbers to find their sum: ");
    scanf("%d%d",&a,&b);
    c= a+b;
    printf("the sum of %d and %d is : %d",a,b,c);
    return 0;
}