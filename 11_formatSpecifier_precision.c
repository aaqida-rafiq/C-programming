#include <stdio.h>

int main(){

    // Format specifier(%) are special symbols that tell the compiler what type of data is being used in input and output operations.
    
    // %d - Integer
    // %f - Float 
    // %lf - Double
    // %c - Character
    // %s - String

    // Optional modifiers are used with format specifiers to control the width,precision and appearance of output.

    //PRECISION

    float num1 = 99.88;
    float num2 = 2.67;
    float num3 = -19.99;

    printf("%f\n",num1); // The default behavior of C is to display six digits after the decimal point
    printf("%.2f\n",num2);  // One can choose numbers that have to be displayed after a decimal point in given number by add .number afterformat specifier
    printf("%.1f\n",num3); // the number is rounded off in decimals by adding preciosn to the number

        return 0;
}