/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02060508(void *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        *(s32 *) ((u8 *) arg0 + 0x654 + i * 4) = 0;
    }
}
