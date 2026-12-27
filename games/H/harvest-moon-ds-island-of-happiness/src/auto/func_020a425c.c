#include "m2c.h"

s32 func_02047b4c();                        /* extern */
s32 func_020a4248();                          /* extern */
s32 func_020a644c();                             /* extern */
extern s32 data_02115210;

u8 func_020a425c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;
    u8 var_r1;
    u8 var_r4;

    if (arg1 == -1) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    if (arg1 == M2C_FIELD(arg0, u8 *, 0xF)) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    var_r4 = 0;
    if ((var_r5 == 0) && (var_r6 != 0) && (M2C_FIELD(arg0, u8 *, 0xE) == 9) && (func_020a644c(arg1) != 0)) {
        temp_r0 = func_02047b4c(data_02115210, 0x20B);
        if (M2C_FIELD(arg0, u8 *, 0xE) != 9) {
            var_r1 = 0;
        } else {
            var_r1 = M2C_FIELD(arg0, u8 *, 0x26);
        }
        if (temp_r0 != var_r1) {
            var_r6 = 0;
        }
    }
    if ((func_020a4248(arg0) == 0) && (M2C_FIELD(arg0, u8 *, 0x3C) == 0)) {
        if ((var_r5 == 0) && (var_r6 == 0)) {

        } else {
            var_r4 = 1;
        }
    }
    return var_r4;
}
