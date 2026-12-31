#include <stdio.h>

int main(){

    // Format specifier(%) are special symbols that tell the compiler what type of data is being used in input and output operations.
    
    // %d - Integer
    // %f - Float 
    // %lf - Double
    // %c - Character
    // %s - String

    // Optional modifiers are used with format specifiers to control the width,precision and appearance of output.

    //width precision flags

    float num1 = 99.88;
    float num2 = 2.67;
    float num3 = -19.99;

    printf("%+8.2f\n",num1); 
    printf("%+8.2f\n",num2);  
    printf("%+8.1f\n",num3); 

        return 0;
}