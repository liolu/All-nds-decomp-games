#include "m2c.h"

s32 func_02050038();
void func_02051ec8();
void func_02051ac0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = func_02050038(temp_r0, arg1, arg2, arg3);
    if (temp_r0_2 == 0) {
        return;
    }
    func_02051ec8(arg0, temp_r0_2);
}
