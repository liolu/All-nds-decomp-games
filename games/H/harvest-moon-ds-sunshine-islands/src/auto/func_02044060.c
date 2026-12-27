#include "m2c.h"

s32 func_0203366c();                    /* extern */
extern s32 data_020f57c0;

s32 func_02044060(void) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;

    temp_r10 = data_020f57c0;
    temp_r9  = func_0203366c(temp_r10, 0x62);
    temp_r8  = func_0203366c(temp_r10, 0x6C);
    temp_r7  = func_0203366c(temp_r10, 0x6B);
    temp_r6  = func_0203366c(temp_r10, 0x6A);
    temp_r5  = func_0203366c(temp_r10, 0x69);
    temp_r4  = func_0203366c(temp_r10, 0x68);
    temp_r11 = func_0203366c(temp_r10, 0x67);
    temp_r0  = func_0203366c(temp_r10, 0x66);
    sp0      = temp_r0;
    sp4      = func_0203366c(temp_r10, 0x64);
    return temp_r9 +
           (temp_r8 +
            (temp_r7 +
             (temp_r6 + (temp_r5 + (temp_r4 + (temp_r0 + (sp4 + 5 + func_0203366c(temp_r10, 0x65)) + (temp_r11 * 2)))))));
}
