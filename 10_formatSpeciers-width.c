
#include <stdio.h>

int main(){

    // Format specifier(%) are special symbols that tell the compiler what type of data is being used in input and output operations.
    
    // %d - Integer
    // %f - Float 
    // %lf - Double
    // %c - Character
    // %s - String

    // Optional modifiers are used with format specifiers to control the width,precision and appearance of output.

    //WIDTH



    int num1 = 1;
    int num2 = 55;
    int num3 = 786;
    int num4 = 10;
    int num5 = -100;

    printf("%+d\n",num1); // Displays + or - sign .
    printf("%+3d\n",num2);  //Widht of three space, with sign.
    printf("%+-4d\n",num3);  //Left-aligns the number within 4 spaces.
    printf("%+04d\n",num4);  // Fills empty spaces with zeroes.
    printf("%+d",num5);  // displays sign depending on number.

        return 0;
}