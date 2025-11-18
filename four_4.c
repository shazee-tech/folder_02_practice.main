#include<stdio.h>
int main(){
    int grade = 69;

    printf("Enter your Grade: ");
    scanf("%d", &grade);

    if (grade >= 90) {
    puts("A");
}

    else { 
        if ( grade >= 80){
             puts("B");}
        

    else { 
        if ( grade >= 70){
            puts("C");
        }
        else {
            ("F");
        }
        return 0;}
    }
}