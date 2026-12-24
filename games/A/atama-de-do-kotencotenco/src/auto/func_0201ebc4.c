#include "m2c.h"

s32 func_0201ebc4(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if ((M2C_FIELD(arg0, s32 *, 0x54) != 0) && (temp_r1 == 0)) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r1;
    return var_r2;
}
