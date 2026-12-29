/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 first;
    u8 weights[7];
} Row;

s32 func_02087f48(void);

u8 func_0207f774(u8 **arg0) {
    u8 i;
    u8 roll;
    u8 sum;
    roll = func_02087f48();
    sum  = 0;

    for (i = 0; i < 7; i++) {
        sum += ((Row *) data_0212dc60)[(*arg0)[0xA]].weights[i];
        if (roll < sum) {
            return i + 1;
        }
    }
    return 1;
}
