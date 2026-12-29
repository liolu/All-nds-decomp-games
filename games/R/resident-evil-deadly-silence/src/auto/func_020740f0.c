/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_02073ed8();
s32 func_020740f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r8;
    s16 temp_r8_2;
    s32 var_r5;
    s32 var_r6;
    u16 temp_r4;

    var_r6  = arg2;
    var_r5  = arg3;
    temp_r4 = ((s32) (var_r5 - var_r6) >> 3) + 0x280;
    if ((u16) (arg1 & 0x8000) != 0) {
        temp_r8 = (s16) (u16) (arg1 & 0x7FFF);
        if (func_02073ed8(var_r6, temp_r8) != 0) {
            var_r6 = (s32) (s16) (var_r6 + temp_r4);
        }
        if (func_02073ed8(var_r5, temp_r8) != 0) {
            var_r5 = (s32) (s16) (var_r5 - temp_r4);
        }
    } else {
        temp_r8_2 = (s16) (u16) (arg1 & 0x7FFF);
        if (func_02073ed8(temp_r8_2, var_r6) != 0) {
            var_r6 = (s32) (s16) (var_r6 + temp_r4);
        }
        if (func_02073ed8(temp_r8_2, var_r5) != 0) {
            var_r5 = (s32) (s16) (var_r5 - temp_r4);
        }
    }
    if (var_r6 < var_r5) {
        if (arg0 < var_r6) {
            return var_r6;
        }
        if (arg0 <= var_r5) {
            var_r5 = arg0;
        }
        return var_r5;
    }
    return (s32) ((var_r6 + var_r5) << 0xF) >> 0x10;
}
