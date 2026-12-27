#include "m2c.h"

s32 func_02031b18();                     /* extern */
s32 func_0203366c();                 /* extern */
s8 *func_020351b0();                                /* extern */
s32 func_0203f1a0();                        /* extern */
s32 func_02040ab8();                                /* extern */
extern void *data_020f57c0;
extern s32 data_020f57c8;

s32 func_02073320(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = -1;
    if (((arg1 == 0xE) && (func_0203366c(data_020f57c0, 0) == 0)) || ((arg1 == 6) && (func_0203366c(data_020f57c0, 0) == 1))) {
        var_r5 = M2C_FIELD(data_020f57c0, s32 *, 0x44);
    } else if (((func_02031b18(data_020f57c0, arg1) == 1) || (func_02031b18(data_020f57c0, arg1) == 4)) &&
               ((func_02040ab8() == 0) || ((s32) *func_020351b0() < 6))) {
        var_r5 = func_0203f1a0(data_020f57c8, arg1);
    }
    return var_r5;
}
