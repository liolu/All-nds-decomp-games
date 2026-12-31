#include "m2c.h"

s32 func_ov001_021c40e8();
s32 func_ov001_021c2ba0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_ov001_021c40e8(temp_r0, arg1);
}
