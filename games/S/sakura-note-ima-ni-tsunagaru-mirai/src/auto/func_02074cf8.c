#include "m2c.h"

s32 func_02073dc0();                                /* extern */
M2C_UNK func_02074990();            /* extern */

void func_02074cf8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = func_02073dc0();
    var_r5  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        if (var_r5 == arg1) {
            func_02074990(arg0, var_r5 + 0xA, M2C_FIELD(arg0, s32 *, 0x38C) + var_r5);
        } else {
            func_02074990(arg0, var_r5 + 0xA, M2C_FIELD(arg0, s32 *, 0x390) + var_r5);
        }
        var_r5 += 1;
    } while (var_r5 < temp_r0);
}
