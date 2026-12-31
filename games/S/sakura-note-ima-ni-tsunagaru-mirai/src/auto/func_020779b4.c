/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_0207dc4c();

void func_020779b4(s8 *arg0) {
    s32 i;
    s32 obj;

    i = 0;
    do {
        obj = M2C_FIELD(arg0 + i * 4, s32 *, 0x80);
        if (obj != 0 && func_0207dc4c(obj) == 1) {
            M2C_FIELD(M2C_FIELD(arg0 + i * 4, s32 *, 0x80), s32 *, 0x5C) = 1;
            M2C_FIELD(arg0 + i * 4, s32 *, 0x80) = 0;
        }
        i++;
    } while (i < 4);
}
