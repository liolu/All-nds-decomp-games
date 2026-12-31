#include "m2c.h"

s32 func_ov001_021c40e8(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_r3 = M2C_FIELD(arg1, s32 *, 0);
    if ((temp_r3 >= temp_r2) && (temp_r3 <= (s32) (temp_r2 + 0x10000))) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
        temp_r1 = M2C_FIELD(arg1, s32 *, 4);
        if ((temp_r1 >= temp_r0) && (temp_r1 <= (s32) (temp_r0 + 0x10000))) {
            return 1;
        }
    }
    return 0;
}
