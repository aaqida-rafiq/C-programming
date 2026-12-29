#include <stdio.h>

int main(){

 float temperature = 37.5;                                    // to store a decimal value we used float or double where the only difference
 float height = 177.2;                                           //  lies between their precison for storing after decimal values where
 float percentage = 92.3;                                          // double has more precision than float.

 printf("It's %.1f celcius outside!\n",temperature);  // .1 after the format specifier indicates to portary only one digit after decimal point.
 printf("The patient is about %.1f cm tall.\n",height);
 printf("That guy got %.1f in recent test.",percentage);             // here f is added to the format specifier cause the value of the
                                                                   // variable is decimal.

 return 0;
}
