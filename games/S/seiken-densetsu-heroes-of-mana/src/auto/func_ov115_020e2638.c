#include "m2c.h"
u8 func_ov115_020e2638(u8 *arg0) {
    u32 i;
    u8 sum = 0;
    u8 t;
    i = 0;
    do {
        t = arg0[i];
        i += 1;
        sum += (u8) (t ^ 0xFF);
    } while (i < 0xE);
    return sum;
}
