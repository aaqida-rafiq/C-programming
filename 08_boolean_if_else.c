#include <stdio.h>
#include <stdbool.h>

int main(){

    bool forSale = true;  // This is how bools are used internally in a program. It simply checks if the statement is true (1) or false(0).
    
    if(forSale){
        printf("THE ITEM IS FOR SALE");
    }
    else{
        printf("THE ITEM IS NOT FOR SALE");
    }
    return 0;
}
