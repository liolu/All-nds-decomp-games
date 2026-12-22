#include "m2c.h"

M2C_UNK func_0205841c();        /* extern */

void func_0206c5f0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x41C) <= 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x418);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x418) = (s32) (temp_r0 - 1);
        return;
    }
    temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x428) + M2C_FIELD(arg0, s32 *, 0x424);
    M2C_FIELD(arg0, s32 *, 0x428) = temp_r0_2;
    if (temp_r0_2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x428) = 0;
    }
    func_0205841c(arg0, 0, (s32) M2C_FIELD(arg0, s32 *, 0x428) >> 0xC);
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x420) + 1;
    M2C_FIELD(arg0, s32 *, 0x420) = temp_r1;
    if (temp_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x41C)) {
        M2C_FIELD(arg0, s32 *, 0x41C) = 0;
    }
}
