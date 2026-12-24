/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201b5a4();
s32 func_0203eac8();
s32 func_0203eb3c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0201b5a4(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), s32 *, 0x134), arg1, arg2);
    if (temp_r0 != 0) {
        return func_0203eac8(arg0, temp_r0);
    }
    return -0x1000;
}
