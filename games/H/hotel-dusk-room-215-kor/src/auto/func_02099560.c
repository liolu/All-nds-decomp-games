#include "m2c.h"

s32 func_020994e4();
s32 func_02099520();
void func_020993f0();
s32 func_02099914();
void func_020998f8();
s32 func_02099560(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r5;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0;

    temp_r0_2 = func_020994e4(arg0, (s32) (u8) arg2);
    if (temp_r0_2 == -1) {
        return -1;
    }
    temp_r0_3 = func_02099520(arg0, (s32) (u8) arg1);
    if (temp_r0_3 != -1) {
        func_020993f0(arg0, temp_r0_3);
    }
    temp_r5 = (s16) arg1;
    if (func_02099914(arg0, temp_r5) == 0) {
        func_020998f8(arg0, temp_r5, 1);
    }
    temp_r0                        = arg0 + temp_r0_2;
    M2C_FIELD(temp_r0, s8 *, 0x44) = (s8) arg1;
    return (s32) temp_r0;
}
