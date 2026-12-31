#include <stdio.h>

int main(){

    // Format specifier(%) are special symbols that tell the compiler what type of data is being used in input and output operations.
    
    // %d - Integer
    // %f - Float 
    // %lf - Double
    // %c - Character
    // %s - String

    int age = 70;
    float percentage = 93.87;
    double pi = 3.141592653589;
    char grade = 'B';
    char message[] = "Hello! Everbody.";

    printf("%d\n",age);
    printf("%.2f\n",percentage);
    printf("%.11lf\n",pi);
    printf("%c\n",grade);
    printf("%s",message);

    return 0;
}