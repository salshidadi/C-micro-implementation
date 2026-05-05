/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

//#define ALL
 //#define INNER_LOOP
 #define OUTER_LOOP

int main() {

    #ifdef INNER_LOOP
        #include "example12.b.h"
    #endif

    #ifdef OUTER_LOOP
        #include "example12.a.h"
    #endif

    #ifdef ALL
        #include "example12.a.h"
    #endif

    return 0;
}


