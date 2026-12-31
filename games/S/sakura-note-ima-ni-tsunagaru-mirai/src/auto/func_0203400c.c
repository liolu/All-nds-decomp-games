#include "m2c.h"

s32 func_02033f7c();
s32 func_0203400c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02033f7c();
    if (temp_r0 == 0) {
        return temp_r0;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = arg0;
    M2C_FIELD(temp_r0, s32 *, 8) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg2;
    *(u16 *)0x04000204 |= 0x8000;
    return temp_r0;
}
