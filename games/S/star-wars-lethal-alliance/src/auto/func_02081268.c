#include "m2c.h"

s32 func_02081268(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_r0;
    u16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u16 *, 0x48);
    if ((temp_r3 & arg1) && (temp_r3 & arg2)) {
        temp_r0 = M2C_FIELD(arg0, u16 *, 0);
        if ((arg1 & temp_r0) && (arg2 & temp_r0)) {
            return 1;
        }
    }
    return 0;
}
