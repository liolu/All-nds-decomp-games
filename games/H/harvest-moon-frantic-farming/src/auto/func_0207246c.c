#include "m2c.h"

M2C_UNK func_020175ec();                    /* extern */

void func_0207246c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_020175ec(temp_r0, 0x05000004);
        M2C_FIELD(arg0, s32 *, 4)   = 0;
        M2C_FIELD(arg0, s16 *, 0xE) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_2 == 0) {
        return;
    }
    func_020175ec(temp_r0_2, 0x05000004);
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
}
