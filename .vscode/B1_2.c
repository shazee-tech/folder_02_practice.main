#include <stdio.h>

int main(){

    char grade;
    printf("Enter your Grade: ");
    scanf("%c", &grade);

    switch (grade)
    {
    case 'A':{
        printf("Very Good");
        break;
    }

    {
    case 'B':
        printf(" Good");
        break;
    }

    {
    case 'C':
        printf("Fair");
        break;
    }

    {
    case 'D':
        printf("Improved");
        break;
    }
    
    {
    case 'E':
        printf("Passed");
        break;
    }

    {
    case 'F':
        printf("Failed");
        break;
    }

    
    default:
        break;
    }

}