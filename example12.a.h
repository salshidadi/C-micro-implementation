for(int y=0;y<10;y++) {
    #ifdef OUTER_LOOP
        printf("I am only running the outer loop\n");
        printf("y: %d\n",y);
    #endif

    #ifdef ALL
        printf("I am running both the outer and inner loops\n");
        #include "example12.b.h"
    #endif
}