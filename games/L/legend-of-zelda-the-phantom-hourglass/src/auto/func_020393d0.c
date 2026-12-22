#include "m2c.h"

s32 func_020337d8();                          /* extern */

s32 func_020393d0(void *arg0, u32 arg1) {
    u32 temp_r0;

    switch (arg1) {
        default:
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x34) = 4;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x34) = 6;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x34) = 1;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
            break;
    }
    temp_r0 = (M2C_FIELD(arg0, s32 *, 0x18) * 8) - func_020337d8(arg0);
    return (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
}
