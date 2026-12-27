#include "m2c.h"

s32 func_0203366c();                        /* extern */
M2C_UNK func_02034c94(); /* extern */

void func_020314d4(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;

    temp_r8 = func_0203366c(arg0, 0x331);
    temp_r7 = func_0203366c(arg0, 0x332);
    temp_r6 = func_0203366c(arg0, 0x333);
    temp_r5 = func_0203366c(arg0, 0x334);
    temp_r4 = func_0203366c(arg0, 0x335);
    func_02034c94(arg0, arg0 + 0x79, temp_r8, temp_r7, temp_r6, temp_r5, temp_r4, func_0203366c(arg0, 0x336));
}
