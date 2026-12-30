#include <stdio.h>
#include <stdbool.h>

int main(){

    // Boolean data type are either true or false.To work with booleans we need to add a header file that is <stdbool.h> that means
    // standard boolean.

    bool isStudying = true;  // bools are binary. They are either true or false where true means 1 and false means 0. 
    bool isNotStudying = false;  // Usaully they are used internally in a program with if else statements.
    
    printf("%d\n",isStudying);
    printf("%d",isNotStudying);

    return 0;
} 

