#include "m2c.h"

void func_ov001_021c46a8();
s32 func_ov001_021c2cdc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_r0 != 0) {
        func_ov001_021c46a8(temp_r0, arg1, arg2);
    }
    return 0;
}
