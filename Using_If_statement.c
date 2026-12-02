// program to find out & display the larger value form two user input numbers.
#include <stdio.h>
int main (){
    int a,b;
    printf("Enter two numbers to find out the larger value: ");
    scanf("%d%d", &a,&b);
    if (a>b){
        printf("%d is the larger value",a);
    }
    if (b>a){
        printf("%d is the larger value",b);
    }
    if (a==b){
        printf("Both numbers are equal ");
    }
    return 0;
}