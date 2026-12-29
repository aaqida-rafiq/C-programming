#include <stdio.h>

int main (){
// variable: A named memory location used to store a value that can change during program excution.
     
    int age = 19;  // integer data type can't store decimals. It is used to store whole numbers may it be signed or unsigned.
    int year = 2026;
    int marks= 90;


    printf("That person is %d years old\n",age);  // % is a format specifier while d specifies the integer value. Following the sring
                                                    //  of text and adding a comma , insert the variable , here the variable is age.
    printf("She turned 19 in %d\n",year);
    printf("she scored %d in her maths test",marks);

    return 0;
}
