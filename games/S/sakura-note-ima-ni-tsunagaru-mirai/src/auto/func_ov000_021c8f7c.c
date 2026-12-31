#include "m2c.h"

s32 func_ov000_021c2cc4();
void func_02057bb4();
void func_02057ab4();
s32 func_ov000_021c8f7c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r5;

    temp_r5 = func_ov000_021c2cc4(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0x40) = 0xB;
    func_02057bb4(arg0, 0);
    switch (arg1) {                                 /* irregular */
    case 0xFD:
        M2C_FIELD(arg0, s32 *, 0x9C0) = 1;
        break;
    case 0xFE:
        M2C_FIELD(arg0, s32 *, 0x9C0) = 2;
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0x9C0) = 0;
        break;
    }
    func_02057ab4(arg0, 0);
    return temp_r5;
}
