#include "m2c.h"

s32 func_02018adc();
s32 func_02018cd4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02018adc(arg0, arg1);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    return temp_r0;
}
