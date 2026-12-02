// program to display the user is elegible to vote or not based on the age entered by user.
#include <stdio.h>
int main(){
    int age;
    printf("enter your to check your elegibility to vote:");
    scanf("%d", &age);
    if (age>=18){
        printf("you are elegible to vote");
    }
    if (age<18){
        printf("you are not elegible to vote");
    }
    return 0;
}
// we can use else instead of second if statement to make the code more efficient.

