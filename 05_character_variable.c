#include <stdio.h>

int main(){

    char grade1 = 'A';     // char is a character data type in variables . When working with characters you need to use a set of single quotation.
    char grade2 = 'B';     // char stores a single character.
    char grade3 = 'F';
    char symbol = '*';    


    printf("Student1 got %c in his test\n",grade1); // here with format specifier (%) you need c to represent a character.
    printf("Student2 got %c in her test\n",grade3);
    printf("Student3 got %c in her test\n",grade2);
    printf("My favourite symbol is %c",symbol);


    return 0;
}