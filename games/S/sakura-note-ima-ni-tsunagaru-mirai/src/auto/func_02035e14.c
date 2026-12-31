/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02035e14(s32 arg0, void *arg1) {
    s32 i = 0;
    u8 *p;
    *(s32 *) arg1 = 0;
    ((s32 *) arg1)[1] = -1;
    do {
        p = (u8 *) arg1 + i * 2;
        i++;
        *(s16 *) (p + 8) = -3;
    } while (i < 10);
    return (s32) p;
}
