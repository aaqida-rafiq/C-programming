#include <stdio.h>

int main(){

    double pi = 3.14159265358979;  //double stores decimals with more presision than float.
    double e = 2.7182818284590;
  
  
    printf("The value of pi is %.15lf\n",pi); // Here lf with the format specifier (%) reprents long float.
                                         // you could even choose how many digits to display after the decimal point since the default 
                                         // numbers are six . If you want to display 15 digits after the decimal point, simply add .15 after
                                         // the format specifier (%).
    printf("The value of e is %.13lf",e);

    return 0;
}