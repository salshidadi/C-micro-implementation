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


