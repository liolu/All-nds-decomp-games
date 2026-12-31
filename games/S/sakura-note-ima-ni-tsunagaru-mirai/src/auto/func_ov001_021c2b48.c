#include "m2c.h"

void func_ov001_021c40c4();
void func_ov001_021c2b48(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_r0 != 0) {
        func_ov001_021c40c4(temp_r0, arg1, arg2);
        return;
    }
    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
}
