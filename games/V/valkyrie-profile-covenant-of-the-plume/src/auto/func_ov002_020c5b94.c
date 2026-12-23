#include "m2c.h"

void func_ov002_020c5b94(void *arg0, s8 arg1) {
    u8 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0xBED) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x100) == 5) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, u8 *, 0xBEB);
    if (arg1 == 0) {
        if ((temp_r2 == 0) && (M2C_FIELD(arg0, u16 *, 0x268) != 0)) {
            M2C_FIELD(arg0, u8 *, 0xBEB) = 0x3CU;
        }
        M2C_FIELD(arg0, s8 *, 0xBEE) = 0;
    } else if (temp_r2 != 0) {
        M2C_FIELD(arg0, u8 *, 0xBEB)  = 0U;
        M2C_FIELD(arg0, u16 *, 0x268) = 0U;
    }
    M2C_FIELD(arg0, s8 *, 0xB1D) = arg1;
}
