#include <stdio.h>

int main(){

    char message[] = "Hello World";  //In C programming lamguage we don't use strings, instead we use an array of character 
    char fruit[] = "Watermelon";                                // Here, [] represents array of characters..they have to be in double quotes.
     
    printf("The string is: %s\n",message); // For character array we use s with format specifier(%) to represent the string.
    printf("My favorite fruit is %s",fruit);
    
    
  return 0;
}