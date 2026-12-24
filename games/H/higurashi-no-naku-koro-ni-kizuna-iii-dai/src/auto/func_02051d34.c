#include "m2c.h"

s32 func_0204fe50();
void func_02051ec8();
s32 func_0204febc();
s32 func_02051d34(s32 arg0, s32 arg1, s32 arg2) {
    u32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0204fe50(M2C_FIELD(arg0, s32 *, 4), &sp0, arg2);
    if (temp_r0 != 0) {
        func_02051ec8(arg0, temp_r0);
        return M2C_FIELD(arg0, s32 *, 0x88);
    }
    temp_r0_2 = func_0204febc(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x64);
    if (temp_r0_2 != 0) {
        func_02051ec8(arg0, temp_r0_2);
        return M2C_FIELD(arg0, s32 *, 0x88);
    }
    switch (sp0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x88) = 0;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x88) = 1;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x88) = 2;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x88) = 3;
            break;
    }
    return M2C_FIELD(arg0, s32 *, 0x88);
}
